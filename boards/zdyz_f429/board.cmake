board_runner_args(jlink "--device=STM32F429IG" "--iface=swd" "--speed=1000")
include(${ZEPHYR_BASE}/boards/common/jlink.board.cmake)