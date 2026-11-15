# nRF52840 引脚分配（Pin assignments）— 官方文档存档

> 来源：Nordic Semiconductor nRF52840 Product Specification
> 在线原文：https://docs.nordicsemi.com/r/bundle/ps_nrf52840/page/pin.html
> 存档时间：2026-11-01
> 说明：本文为官方 Pin assignments 页面的离线副本，供本项目（nrf52840-wireless-dap）选脚时离线查阅。
> **选脚要点**：aQFN73 表中 "Recommended usage" 列为 "Standard drive, low frequency I/O only"（≤10kHz）
> 的引脚不能跑 SWCLK/SWDIO/UART 等高速信号，仅可用于 nRESET、模拟输入、低速控制。
> 本项目当前使用引脚见 `libraries/WirelessDAP/src/DAP_pins.h`。
>
> 同目录还有完整官方 PDF 存档：`nRF52840_PS_v1.11.pdf`（nRF52840 Product Specification v1.11，4413_417 v1.11 / 2024-10-01），
> 若本 md 未含 WLCSP 表，请以该 PDF 或在线原文为准。

---

# Pin assignments

[## nRF52840 Product Specification](https://docs.nordicsemi.com/r/bundle/ps_nrf52840)

The pin assignment figures and tables describe the pinouts for the product variants of
the chip.

The nRF52840 device provides flexibility regarding GPIO pin routing and configuration.
However, some pins have limitations or recommendations for pin configurations and
uses.

## aQFN73 ball assignments

The ball assignment figure and table in the following section describe the assignments
for this variant of the chip.

Figure 1. aQFN73™ ball assignments, top view  
aQFN73 ball assignments  

|**Pin** |**Name** |**Function** |**Description** |**Recommended usage** |
| --- | --- | --- | --- | --- |
|A8 |P0.31

AIN7 |Digital I/O

Analog input |General purpose I/O

Analog input |Standard drive, low frequency I/O only |
|A10 |P0.29

AIN5 |Digital I/O

Analog input |General purpose I/O

Analog input |Standard drive, low frequency I/O only |
|A12 |P0.02

AIN0 |Digital I/O

Analog input |General purpose I/O

Analog input |Standard drive, low frequency I/O only |
|A14 |P1.15 |Digital I/O |General purpose I/O |Standard drive, low frequency I/O only |
|A16 |P1.13 |Digital I/O |General purpose I/O |Standard drive, low frequency I/O only |
|A18 |DEC2 |Power |1\.3 V regulator supply decoupling | |
|A20 |P1.10 |Digital I/O |General purpose I/O |Standard drive, low frequency I/O only |
|A22 |VDD |Power |Power supply | |
|A23 |XC2 |Analog input |Connection for 32 MHz crystal | |
|B1 |VDD |Power |Power supply | |
|B3 |DCC |Power |DC/DC converter output | |
|B5 |DEC4 |Power |1\.3 V regulator supply decoupling |Must be connected to DEC6 (pin E24) |
|B7 |VSS |Power |Ground | |
|B9 |P0.30

AIN6 |Digital I/O

Analog input |General purpose I/O

Analog input |Standard drive, low frequency I/O only |
|B11 |P0.28

AIN4 |Digital I/O

Analog input |General purpose I/O

Analog input |Standard drive, low frequency I/O only |
|B13 |P0.03

AIN1 |Digital I/O

Analog input |General purpose I/O

Analog input |Standard drive, low frequency I/O only |
|B15 |P1.14 |Digital I/O |General purpose I/O |Standard drive, low frequency I/O only |
|B17 |P1.12 |Digital I/O |General purpose I/O |Standard drive, low frequency I/O only |
|B19 |P1.11 |Digital I/O |General purpose I/O |Standard drive, low frequency I/O only |
|B24 |XC1 |Analog input |Connection for 32 MHz crystal | |
|C1 |DEC1 |Power |1\.1 V regulator supply decoupling | |
|D2 |P0.00

XL1 |Digital I/O

Analog input |General purpose I/O

Connection for 32.768 kHz crystal | |
|D23 |DEC3 |Power |Power supply, decoupling | |
|E24 |DEC6 |Power |1\.3 V regulator supply decoupling |Must be connected to DEC4 (pin B5) |
|F2 |P0.01

XL2 |Digital I/O

Analog input |General purpose I/O

Connection for 32.768 kHz crystal | |
|F23 |VSS\_PA |Power |Ground (radio supply) | |
|G1 |P0.26 |Digital I/O |General purpose I/O | |
|H2 |P0.27 |Digital I/O |General purpose I/O | |
|H23 |ANT |RF |Single-ended radio antenna connection |See [Reference circuitry](https://docs.nordicsemi.com/r/de~7rocmcN70bRHnA4~zJA/1GoD1WBgrF5bVSk9P4oE_Q "To ensure good RF performance when designing PCBs, it is highly recommended to use the PCB layouts and component values provided by Nordic Semiconductor.") for guidelines on how to ensure good RF performance |
|J1 |P0.04

AIN2 |Digital I/O

Analog input |General purpose I/O

Analog input | |
|J24 |P0.10

NFC2 |Digital I/O

NFC input |General purpose I/O

NFC antenna connection |Standard drive, low frequency I/O only |
|K2 |P0.05

AIN3 |Digital I/O

Analog input |General purpose I/O

Analog input | |
|L1 |P0.06 |Digital I/O |General purpose I/O | |
|L24 |P0.09

NFC1 |Digital I/O

NFC input |General purpose I/O

NFC antenna connection |Standard drive, low frequency I/O only |
|M2 |P0.07

TRACECLK |Digital I/O

Trace clock |General purpose I/O

Trace buffer clock | |
|N1 |P0.08 |Digital I/O |General purpose I/O | |
|N24 |DEC5

Not connected |Power |1\.3 V regulator supply decoupling for
build codes Dxx and earlier.

Not connected for
build codes Fxx and later. | |
|P2 |P1.08 |Digital I/O |General purpose I/O | |
|P23 |P1.07 |Digital I/O |General purpose I/O |Standard drive, low frequency I/O only |
|R1 |P1.09

TRACEDATA3 |Digital I/O

Trace data |General purpose I/O

Trace buffer TRACEDATA[3] | |
|R24 |P1.06 |Digital I/O |General purpose I/O |Standard drive, low frequency I/O only |
|T2 |P0.11

TRACEDATA2 |Digital I/O

Trace data |General purpose I/O

Trace buffer TRACEDATA[2] | |
|T23 |P1.05 |Digital I/O |General purpose I/O |Standard drive, low frequency I/O only |
|U1 |P0.12

TRACEDATA1 |Digital I/O

Trace data |General purpose I/O

Trace buffer TRACEDATA[1] | |
|U24 |P1.04 |Digital I/O |General purpose I/O |Standard drive, low frequency I/O only |
|V23 |P1.03 |Digital I/O |General purpose I/O |Standard drive, low frequency I/O only |
|W1 |VDD |Power |Power supply | |
|W24 |P1.02 |Digital I/O |General purpose I/O |Standard drive, low frequency I/O only |
|Y2 |VDDH |Power |High voltage power supply | |
|Y23 |P1.01 |Digital I/O |General purpose I/O |Standard drive, low frequency I/O only |
|AA24 |SWDCLK |Debug |Serial wire debug clock input for debug and programming | |
|AB2 |DCCH |Power |DC/DC converter output | |
|AC5 |DECUSB |Power |USB 3.3 V regulator supply decoupling | |
|AC9 |P0.14 |Digital I/O |General purpose I/O | |
|AC11 |P0.16 |Digital I/O |General purpose I/O | |
|AC13 |P0.18

nRESET |Digital I/O |General purpose I/O

Configurable as pin RESET |QSPI/CSN |
|AC15 |P0.19 |Digital I/O |General purpose I/O |QSPI/SCK |
|AC17 |P0.21 |Digital I/O |General purpose I/O |QSPI |
|AC19 |P0.23 |Digital I/O |General purpose I/O |QSPI |
|AC21 |P0.25 |Digital I/O |General purpose I/O | |
|AC24 |SWDIO |Debug |Serial wire debug I/O for debug and programming | |
|AD2 |VBUS |Power |5 V input for USB 3.3 V regulator | |
|AD4 |D- |USB |USB D- | |
|AD6 |D+ |USB |USB D+ | |
|AD8 |P0.13 |Digital I/O |General purpose I/O | |
|AD10 |P0.15 |Digital I/O |General purpose I/O | |
|AD12 |P0.17 |Digital I/O |General purpose I/O | |
|AD14 |VDD |Power |Power supply | |
|AD16 |P0.20 |Digital I/O |General purpose I/O | |
|AD18 |P0.22 |Digital I/O |General purpose I/O |QSPI |
|AD20 |P0.24 |Digital I/O |General purpose I/O | |
|AD22 |P1.00

TRACEDATA0 |Digital I/O

Trace data |General purpose I/O

Trace buffer TRACEDATA[0]

Serial wire output (SWO) |QSPI |
|AD23 |VDD |Power |Power supply | |
|Die pad |VSS |Power |Ground pad |Exposed die pad must be connected to ground (VSS) for proper device operation |

Note: For more information on standard drive, see [GPIO — General purpose input/output](https://docs.nordicsemi.com/r/de~7rocmcN70bRHnA4~zJA/SIEtFtwXq~CWMm5aJ77eqg "The general purpose input/output pins (GPIOs) are grouped as one or more ports, with each port having up to 32 GPIOs.") . Low
frequency I/O is a signal with a frequency up to 10 kHz.

## QFN48 pin assignments

The pin assignment figure and table describe the assignments for this variant of the
chip.

Note: VDD and VDDH are shortcircuited inside the package. Therefore the device is only usable in Normal Voltage supply mode, and not High Voltage supply mode.

Figure 2. QFN48 pin assignments, top view  
  

|**Pin** |**Name** |**Function** |**Description** |**Recommended usage** |
| --- | --- | --- | --- | --- |
|**Left side of the chip** | | | | |
|1 |DEC1 |Power |1\.1 V Digital supply decoupling | |
|2 |P0.00

XL1 |Digital I/O

Analog input |General purpose I/O

Connection for 32.768 kHz crystal | |
|3 |P0.01

XL2 |Digital I/O

Analog input |General purpose I/O

Connection for 32.768 kHz crystal | |
|4 |P0.04

AIN2 |Digital I/O

Analog input |General purpose I/O

Analog input | |
|5 |P0.05

AIN3 |Digital I/O

Analog input |General purpose I/O

Analog input | |
|6 |P0.07

TRACECLK |Digital I/O

Trace clock |General purpose I/O

Trace buffer clock | |
|7 |P0.08 |Digital I/O |General purpose I/O | |
|8 |P1.08 |Digital I/O |General purpose I/O | |
|9 |P1.09

TRACEDATA3 |Digital I/O

Trace data |Gener
