#!/usr/bin/env bash
# Run this from the ROOT of your local clone of stm32-firmware-portfolio.
# Review the "misc/" section before running — those folder names are too
# ambiguous (sam, tri, thiru, test...) for me to sort blind.
set -e

echo "== Removing requested projects =="
git rm -r --cached FreeRTOS_Project Generator_Controller RTOS_Energy_Monitor 2>/dev/null || true
rm -rf FreeRTOS_Project Generator_Controller RTOS_Energy_Monitor

echo "== Removing IDE workspace metadata =="
git rm -r --cached .metadata 2>/dev/null || true
rm -rf .metadata
grep -qxF '.metadata/' .gitignore 2>/dev/null || echo '.metadata/' >> .gitignore

echo "== Creating new folder layout =="
mkdir -p projects \
         peripherals/gpio-led peripherals/interrupts peripherals/bit-banding \
         rtos system boards/nucleo-l432kc getting-started misc

move() { [ -d "$1" ] && git mv "$1" "$2"; }

echo "== Real projects =="
move Smart_IoT_Node                    projects/smart-iot-node
move OTG_HG_TASK                       projects/otg-hg-task
move UART_DMA_CommandConsole_hal       projects/uart-dma-command-console

echo "== Peripherals =="
move led2                              peripherals/gpio-led/led2
move led_class                         peripherals/gpio-led/led_class
move led_task                          peripherals/gpio-led/led_task
move interrupt_priority                peripherals/interrupts/interrupt_priority
move interrupt_spi                     peripherals/interrupts/interrupt_spi
move UART_int_pend                     peripherals/interrupts/uart_int_pend
move Bit_banding                       peripherals/bit-banding/Bit_banding
move bit_field_class                   peripherals/bit-banding/bit_field_class
move T_bit                             peripherals/bit-banding/T_bit

echo "== RTOS / scheduling =="
echo "rtos already exists, skipping"
move rtos_l4                           rtos/rtos_l4
move priority_task_1                   rtos/priority_task_1
move switch_task                       rtos/switch_task
move task_scheduler                    rtos/task_scheduler
move stack                             rtos/stack
move stack_analyze                     rtos/stack_analyze

echo "== System / faults / SVC =="
move exception                         system/exception
move falut_analyse                     system/fault_analyse
move fault_analyse_dived_by_zero       system/fault_analyse_divide_by_zero
move SVC_number                        system/svc_number
move svc_operation                     system/svc_operation
move access_level                      system/access_level
move operation_mode                    system/operation_mode

echo "== Board-specific =="
move nucelo-l432kc_register            boards/nucleo-l432kc/register_level
move nucleo-l432kc_hal                 boards/nucleo-l432kc/hal

echo "== Getting started =="
move hello_world                       getting-started/hello_world
move 001task                           getting-started/001task

echo "== Ambiguous folders -> misc (rename/delete manually) =="
for d in sam sample stm32f103r6t6a switch_class test thiru tri main_project main1_project Inline_1; do
  move "$d" "misc/$d"
done

git add -A
git commit -m "Reorganize repo: group into projects/peripherals/rtos/system/boards; remove FreeRTOS_Project, Generator_Controller, RTOS_Energy_Monitor"

echo
echo "Done. Review 'git status' and the misc/ folder, then:"
echo "  git push origin main"
