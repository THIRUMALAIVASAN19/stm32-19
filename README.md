# STM32 Firmware Portfolio

Bare-metal and HAL-based firmware examples and projects built while learning
STM32 register-level and RTOS-based embedded development, primarily on
Nucleo-L432KC and STM32F103 boards.

## Projects

Larger, self-contained builds — start here.

| Project | Description |
|---|---|
| [Smart IoT Node](projects/smart-iot-node) | *(add a one-line description)* |
| [OTG HG Task](projects/otg-hg-task) | *(add a one-line description)* |
| [UART DMA Command Console](projects/uart-dma-command-console) | HAL-based command console driven over UART using DMA |

## Peripherals

Focused, single-concept demos of specific STM32 peripheral features.

| Folder | Covers |
|---|---|
| [peripherals/gpio-led](peripherals/gpio-led) | GPIO output, LED task/class abstractions |
| [peripherals/interrupts](peripherals/interrupts) | Interrupt priority/nesting, SPI interrupts, UART interrupt pending |
| [peripherals/bit-banding](peripherals/bit-banding) | Bit-band memory region, atomic bit-field access |

## RTOS & Scheduling

Custom task-switching and scheduling exercises (register-level, not FreeRTOS).

- [rtos/](rtos)

## System

Exception handling, fault analysis, SVC calls, access levels, operation modes.

- [system/](system)

## Board-Specific

- [boards/nucleo-l432kc](boards/nucleo-l432kc) — register-level and HAL variants for the same board

## Getting Started

- [getting-started/hello_world](getting-started/hello_world)

## Tools & Environment

- **STM32CubeIDE** – official IDE for STM32 development
- **ARM GCC / Toolchain** – compiler and build tools
- **ST-Link / ST-Link Utility** – flashing firmware to the board
- **Hardware** – Nucleo-L432KC / STM32F103-based board

## Build & Run

```
git clone https://github.com/THIRUMALAIVASAN19/stm32-firmware-portfolio.git
```

Open the relevant project folder in STM32CubeIDE, build, and flash.

## License

MIT — see [LICENSE](LICENSE).
