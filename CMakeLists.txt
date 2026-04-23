cmake_minimum_required(VERSION 3.15)
project(learn CXX)



add_executable(learn src/main.cpp)



install(TARGETS learn DESTINATION "."
        RUNTIME DESTINATION bin
        ARCHIVE DESTINATION lib
        LIBRARY DESTINATION lib
)
