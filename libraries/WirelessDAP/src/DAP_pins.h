#pragma once
#include "nrf.h"   // 提供 NRF_P0 等，独立 include 时也安全
// ============================================================================
// DAP_pins.h  —  自定义 DAPLink 板引脚集中定义（只改这一处）
// ----------------------------------------------------------------------------
// 目标 SWD / UART / nRESET / LED 引脚全部在此定义，其它文件均 include 本文件。
// 电气核对依据：nRF52840 Product Specification aQFN73 引脚表。
//   P0.06(E9)  普通驱动 → SWCLK
//   P0.08(N1)  普通驱动 → SWDIO
//   P0.12(U1)  普通驱动 → UART RX
//   P0.07(M2)  普通驱动 → UART TX
//   P0.15(K7)  普通驱动 → nRESET（开漏）
//   P0.13(H7)  普通驱动 → 状态 LED（原为板载 VCC 控制脚，现改作 LED）
// 注意：SWCLK/SWDIO 由 DAP_config.h 直接访问 NRF_P0 寄存器（纯软件 bit-bang），
//       因此必须位于 P0 端口；nRESET 端口由 WD_RST_PORT 指定。
// ============================================================================

// ---- 目标 SWD ----
#define WD_CLK          6U            // P0.06 SWCLK
#define WD_DIO          8U            // P0.08 SWDIO
#define WD_RST          15U           // P0.15 nRESET
#define WD_RST_PORT     NRF_P0        // nRESET 所在端口
// SWCLK/SWDIO 引脚配置：输出方向(DIR=1) + 输入缓冲(INPUT=1) + 高驱动 H0H1(DRIVE=3)。
//   PIN_CNF 位域 (nRF52840 PS)：bit0=DIR bit1=INPUT bit[3:2]=PULL bit[10:8]=DRIVE。
//   **INPUT=1 必须置位**：SWDIO 为双向线，读回 ACK/DATA 依赖 NRF_P0->IN 反映真实电平，
//   而 nRF52 只有在 PIN_CNF.INPUT=1 时 IN 寄存器才跟随引脚。缺 INPUT 会导致 SWDIO 恒读 0，
//   主机工具能发线复位却读不到 IDCODE，报 "SWD/JTAG Communication Failure"（降时钟也无效）。
//   高驱动 H0H1（DRIVE=3，PS v1.11 p370：typ 10mA、15pF 边沿 4ns）改善杜邦线容性负载边沿。
//   探测逻辑仅检查 DIR 位(&1)；INPUT/DRIVE 不影响既有判断。
#define WD_SWD_PIN_CNF  (1UL | (1UL<<1) | (3UL<<8))   // DIR=1, INPUT=1, PULL=0, DRIVE=3 (0x303)

// ---- 目标 UART（Serial2）----
// Serial2.setPins 使用 Arduino 引脚号：本 variant 线性映射 ArduinoN = P0.N
#define WD_UART_RX_PIN  12U           // P0.12  UART RX
#define WD_UART_TX_PIN  7U            // P0.07  UART TX

// ---- 状态指示灯 ----
#define WD_LED_PIN      13U           // P0.13  状态 LED
