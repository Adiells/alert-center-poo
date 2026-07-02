cmake_minimum_required(VERSION 3.16)
project(alert_center LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(alert_center
    main.cpp
    Alert.cpp
    AlertCenter.cpp
    alerts/CriticalAlert.cpp
    alerts/WarningAlert.cpp
    alerts/InfoAlert.cpp
    alerts/DebugAlert.cpp
)

target_compile_options(alert_center PRIVATE -Wall -Wextra -Wpedantic -fsanitize=address,undefined)
target_link_options(alert_center PRIVATE -fsanitize=address,undefined)
