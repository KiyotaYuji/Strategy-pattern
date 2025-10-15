cmake_minimum_required(VERSION 3.10)
project(StrategyRPG)

set(CMAKE_CXX_STANDARD 17)

# Inclui os headers
include_directories(${PROJECT_SOURCE_DIR})

# Adiciona todos os .cpp recursivamente
file(GLOB_RECURSE SOURCES "${PROJECT_SOURCE_DIR}/src/*.cpp")

# Verifica se existe um main.cpp na raiz
if(EXISTS "${PROJECT_SOURCE_DIR}/main.cpp")
    list(APPEND SOURCES "${PROJECT_SOURCE_DIR}/main.cpp")
endif()

# Cria o executável
add_executable(StrategyRPG ${SOURCES}
        src/Main.cpp)
