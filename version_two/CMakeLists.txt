cmake_minimum_required(VERSION 3.16)
project(PipeFilterTextProcessor)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(pipe_filter_processor
    main.cpp
    InputFilter.cpp
    PunctuationRemovalFilter.cpp
    UppercaseFilter.cpp
    WordCountFilter.cpp
    OutputFilter.cpp
)
