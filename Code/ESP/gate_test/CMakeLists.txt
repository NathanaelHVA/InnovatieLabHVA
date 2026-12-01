# ESP-IDF project: gate_test op een ESP32-S3
#   Alleen de gate voor de envelope generator: 6 s hoog, 6 s laag (periode 12 s)
cmake_minimum_required(VERSION 3.16)
include($ENV{IDF_PATH}/tools/cmake/project.cmake)
project(gate_test)
