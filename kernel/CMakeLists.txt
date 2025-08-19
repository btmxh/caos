add_library(caos_libk
    include/caosk/tty.h
    src/caosk/i386/tty.c
    include/caosk/i386/vga.h
    src/caosk/i386/vga.c
)
add_library(caos::libk ALIAS caos_libk)
target_include_directories(caos_libk PUBLIC
    ${CMAKE_CURRENT_LIST_DIR}/include
)
target_link_libraries(caos_libk PUBLIC caos::shared)

add_executable(caos_kernel src/caosk/i386/boot.s kernel_main.c)
add_executable(caos::kernel ALIAS caos_kernel)

set_target_properties(caos_kernel PROPERTIES LINKER_LANGUAGE C)
target_link_options(caos_kernel PRIVATE
    -T "${CMAKE_CURRENT_LIST_DIR}/src/caosk/i386/linker.ld"
    -ffreestanding
    -nostdlib
    -lgcc
)
target_link_libraries(caos_kernel PRIVATE caos::libk)
