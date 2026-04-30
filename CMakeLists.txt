cmake_minimum_required(VERSION 3.16)

project(ListNodeProject LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)




add_executable(ListNodeProject main.cpp scr/listnode.cpp scr/listnode.h)

target_include_directories(ListNodeProject PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}/scr")

include(GNUInstallDirs)
install(TARGETS ListNodeProject
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
