add_library(caos_shared INTERFACE)
add_library(caos::shared ALIAS caos_shared)
target_include_directories(caos_shared INTERFACE ${CMAKE_CURRENT_LIST_DIR}/include)
