cmake_minimum_required(VERSION 3.10)
project(TP_AP4A CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_compile_options(-Wall -Wextra)

set(SOURCES
    main.cpp
    server.cpp
    sensor.cpp
    scheduler.cpp
    data.cpp
    temperature_sensor.cpp
    humidity_sensor.cpp
    pressure_sensor.cpp
    sound_sensor.cpp
    light_sensor.cpp
)

add_executable(main ${SOURCES})