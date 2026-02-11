# STM32-19 Firmware Examples

This repository contains various firmware examples and experiments for STM32 microcontrollers, including interrupt handlers, bit-banding examples, task scheduling, peripheral interfaces, and basic embedded tasks.

This set of examples is intended to demonstrate both basic and intermediate usage of STM32 hardware features using organized source files and practical embedded C code.

---

##  Included Modules & Examples

The repository includes multiple example source files. Each file focuses on a specific concept or peripheral feature:

| Module / File | Description |
|---------------|-------------|
| `hello_world` | Simple project demonstrating basic setup and output. |
| `interrupt_priority` | Example showing interrupt priorities and nested interrupt behavior. |
| `interrupt_spi` | SPI interrupt configuration example. |
| `led2`, `led_class`, `led_task` | GPIO and LED control modules with task-based structure. |
| `Bit_banding` | Demonstrates bit-band memory manipulation for atomic bit operations. |
| `FreeRTOS_Project` | A demo free-RTOS project setup (if applicable). |
| `stack`, `priority_task_1`, `switch_task` | Examples illustrating task switching or scheduling techniques. |
| `T_bit`, `sam`, `access_level` | Miscellaneous embedded examples focused on logic and architectural concepts. |

> **Note:** Some files are standalone examples showing specific features of the STM32 architecture, such as interrupt handling, bit-banding, and task switching.

---

##  Tools & Environment

To build and run these examples you may need:

- **STM32CubeIDE** – Official IDE for STM32 development  
- **ARM GCC / Toolchain** – Compiler and build tools  
- **ST-Link / ST-Link Utility** – To flash the firmware on an STM32 board  
- **Hardware Board** – Any STM32 discovery or Nucleo board compatible with the examples

---

##  How to Build & Run

1. **Clone this repository:**

   ```bash
   git clone https://github.com/THIRUMALAIVASAN19/stm32-19.git
