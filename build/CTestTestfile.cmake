# CMake generated Testfile for 
# Source directory: C:/codeCPP/lab7
# Build directory: C:/codeCPP/lab7/build
# 
# This file includes the relevant testing commands required for 
# testing this directory and lists subdirectories to be tested as well.
add_test(Test_0, "C:/codeCPP/lab7/testingQ_CTEST/laboratory7" "0")
set_tests_properties(Test_0, PROPERTIES  _BACKTRACE_TRIPLES "C:/codeCPP/lab7/CMakeLists.txt;78;add_test;C:/codeCPP/lab7/CMakeLists.txt;0;")
add_test(ctest_task4 "C:/codeCPP/lab7/testingQ_CTEST/ctest_task4.exe")
set_tests_properties(ctest_task4 PROPERTIES  _BACKTRACE_TRIPLES "C:/codeCPP/lab7/CMakeLists.txt;113;add_test;C:/codeCPP/lab7/CMakeLists.txt;118;add_simple_ctest;C:/codeCPP/lab7/CMakeLists.txt;0;")
add_test(ctest_task5 "C:/codeCPP/lab7/testingQ_CTEST/ctest_task5.exe")
set_tests_properties(ctest_task5 PROPERTIES  _BACKTRACE_TRIPLES "C:/codeCPP/lab7/CMakeLists.txt;113;add_test;C:/codeCPP/lab7/CMakeLists.txt;123;add_simple_ctest;C:/codeCPP/lab7/CMakeLists.txt;0;")
add_test(ctest_task3 "C:/codeCPP/lab7/testingQ_CTEST/ctest_task3.exe")
set_tests_properties(ctest_task3 PROPERTIES  _BACKTRACE_TRIPLES "C:/codeCPP/lab7/CMakeLists.txt;113;add_test;C:/codeCPP/lab7/CMakeLists.txt;127;add_simple_ctest;C:/codeCPP/lab7/CMakeLists.txt;0;")
add_test(MainApplicationTest "C:/codeCPP/lab7/build/laboratory7.exe")
set_tests_properties(MainApplicationTest PROPERTIES  _BACKTRACE_TRIPLES "C:/codeCPP/lab7/CMakeLists.txt;198;add_test;C:/codeCPP/lab7/CMakeLists.txt;0;")
subdirs("_deps/googletest-build")
