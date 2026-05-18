cmake_minimum_required(VERSION 4.1)
project(untitled2)

set(CMAKE_CXX_STANDARD 20)

add_executable(untitled2 main.cpp
        Reader.cpp
        Reader.h
        Book.cpp
        Library.cpp
        Library.h
        Book.cpp
        Book.h
        Person.cpp
        Person.h
        PremiumReader.cpp
        PremiumReader.h
        IDisplayable.cpp
        IDisplayable.h
)
