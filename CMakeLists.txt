cmake_minimum_required(VERSION 3.10.0)

project(laboratory7 VERSION 0.1.0 LANGUAGES C CXX)



set(CMAKE_CXX_STANDARD 17)

set(CMAKE_CXX_STANDARD_REQUIRED ON)



# --- 1. ПОДКЛЮЧЕНИЕ GOOGLE TEST ---

# Выносим наверх, чтобы библиотеки были доступны до создания целей

include(FetchContent)

FetchContent_Declare(

  googletest

  URL https://github.com/google/googletest/archive/refs/heads/main.zip

)

set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)

FetchContent_MakeAvailable(googletest)



# --- 2. ОСНОВНОЕ ПРИЛОЖЕНИЕ ---

add_executable(laboratory7

    main.cpp

    functions.cpp

    functions2.cpp

    functions3.cpp

    functions4.cpp

    functions5.cpp

    functions6.h

    functions7.h

    functions8.h
    running_test.cpp
    functions6.cpp
    functions7.cpp
    functions8.cpp


    running_test.cpp

)

# Линкуем GTest к основному приложению, чтобы работали инклуды в main.cpp

target_link_libraries(laboratory7 PRIVATE GTest::gtest GTest::gtest_main)



# --- 3. ТЕСТИРОВАНИЕ (CTest) ---

include(CTest)

enable_testing()

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${CMAKE_SOURCE_DIR}/testingQ_CTEST" )

add_test(Test_0, "${CMAKE_SOURCE_DIR}/testingQ_CTEST/${PROJECT_NAME}" "0")



# Исправленная функция для добавления отдельных тестов

function(add_unit_test test_name test_source)

    # В одном add_executable перечисляем все нужные файлы

    add_executable(${test_name} ${test_source}

        functions.cpp

        functions2.cpp

        functions3.cpp

        functions4.cpp

        functions5.cpp

    )

    # Линкуем библиотеки к каждому тесту

    target_link_libraries(${test_name} PRIVATE GTest::gtest GTest::gtest_main)

    add_test(NAME ${test_name} COMMAND ${test_name})

endfunction()

function(add_simple_ctest test_name test_source func_source)
    add_executable(${test_name} ${test_source} ${func_source})

    add_test(NAME ${test_name} COMMAND ${test_name})
endfunction()


if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/test_ctest_task4.cpp")
    add_simple_ctest(ctest_task4 test_ctest_task4.cpp functions4.cpp)
endif()

# Тест для задания 5
if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/test_ctest_task5.cpp")
    add_simple_ctest(ctest_task5 test_ctest_task5.cpp functions5.cpp)
endif()

if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/test_ctest_task3.cpp")
    add_simple_ctest(ctest_task3 test_ctest_task3.cpp functions3.cpp)
endif()

# Добавляем тесты, если файлы существуют (исправлены опечатки в путях)

if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/test_functions.cpp")

    add_unit_test(test_functions test_functions.cpp)

endif()



if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/test_functions2.cpp")

    add_unit_test(test_functions2 test_functions2.cpp)

endif()



if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/test_functions3.cpp")

    add_unit_test(test_functions3 test_functions3.cpp)

endif()



if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/test_functions4.cpp")

    add_unit_test(test_functions4 test_functions4.cpp)

endif()



if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/test_functions5.cpp")

    add_unit_test(test_functions5 test_functions5.cpp)

endif()



# --- 4. ОБЩИЙ БЛОК GTEST (Задания 3, 6, 7, 8) ---

if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/gtest_main.cpp")

    add_executable(gtest_all_tasks

        gtest_main.cpp

        functions3.cpp

        functions8.cpp

    )

    # Линкуем GTest именно к этой цели

    target_link_libraries(gtest_all_tasks PRIVATE GTest::gtest GTest::gtest_main)

    add_test(NAME All_Google_Tests COMMAND gtest_all_tasks)

endif()



# Основной тест самого приложения

add_test(NAME MainApplicationTest COMMAND laboratory7)



# --- 5. ПРОЧИЕ НАСТРОЙКИ ---

option(ENABLE_COVERAGE "Enable code coverage" OFF)

if(ENABLE_COVERAGE)

    target_compile_options(laboratory7 PRIVATE --coverage)

    target_link_libraries(laboratory7 PRIVATE --coverage)

endif()



set(CPACK_PROJECT_NAME ${PROJECT_NAME})

set(CPACK_PROJECT_VERSION ${PROJECT_VERSION})

include(CPack)
