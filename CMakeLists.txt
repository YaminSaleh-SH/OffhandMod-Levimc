cmake_minimum_required(VERSION 3.22)
project(OffhandMod CXX)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# مسار SDK الخاص بـ LeviLaunchroid (يضعه الـ workflow)
set(LEVI_SDK "${CMAKE_SOURCE_DIR}/levilaunchroid" CACHE PATH "LeviLaunchroid sources")

add_library(OffhandMod SHARED src/main.cpp)
target_include_directories(OffhandMod PRIVATE
    ${LEVI_SDK}/include
    ${LEVI_SDK}/sdk/include
    ${LEVI_SDK}/examples/full-cpp-mod/include)
target_link_libraries(OffhandMod log)
