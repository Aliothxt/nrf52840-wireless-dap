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
// SWCLK/SWDIO 引脚配置：输出方向 + 高驱动 H0H1（DRIVE=3，PS v1.11 p370：
// typ 10mA、15pF 边沿 4ns，vs 标准驱动 typ 2mA/9ns）。改善杜邦线（几十 pF）
// 容性负载下的边沿质量；P0.06/P0.08 均为全速 GPIO，允许高驱动。
// 仅 DIR 位(=1)被探测逻辑检查（&1），驱动位不影响既有判断。
#define WD_SWD_PIN_CNF  (1UL | (3UL<<8))

// ---- 目标 UART（Serial2）----
// Serial2.setPins 使用 Arduino 引脚号：本 variant 线性映射 ArduinoN = P0.N
#define WD_UART_RX_PIN  12U           // P0.12  UART RX
#define WD_UART_TX_PIN  7U            // P0.07  UART TX

// ---- 状态指示灯 ----
#define WD_LED_PIN      13U           // P0.13  状态 LED
