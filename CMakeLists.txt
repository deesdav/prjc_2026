cmake_minimum_required(VERSION 4.3)
project(prjc_2026)

set(CMAKE_CXX_STANDARD 20)

add_executable(prjc_2026 Cpp_procvicovani/task1/main.cpp
        Cpp_procvicovani/task1/Command.cpp
        Cpp_procvicovani/task1/Command.h
        Cpp_procvicovani/task1/CommandQueue.cpp
        Cpp_procvicovani/task1/CommandQueue.h
        Cpp_procvicovani/task2/main.cpp
        Cpp_procvicovani/task2/Notification.cpp
        Cpp_procvicovani/task2/Notification.h
        Cpp_procvicovani/task2/NotificationQueue.cpp
        Cpp_procvicovani/task2/NotificationQueue.h
        Cpp_procvicovani/task3/main.cpp
        Cpp_procvicovani/task3/Weapon.cpp
        Cpp_procvicovani/task3/Weapon.h
        Cpp_procvicovani/task3/Hero.cpp
        Cpp_procvicovani/task3/Hero.h
        Cpp_procvicovani/task4/Block.cpp
        Cpp_procvicovani/task4/Block.h
        Cpp_procvicovani/task4/Document.cpp
        Cpp_procvicovani/task4/Document.h
        Cpp_procvicovani/task4/main.cpp
        Cpp_procvicovani/task5/Account.cpp
        Cpp_procvicovani/task5/Account.h
        Cpp_procvicovani/task5/main.cpp
        Cpp_procvicovani/task5/Bank.cpp
        Cpp_procvicovani/task5/Bank.h
        Cpp_procvicovani/task6/Order.cpp
        Cpp_procvicovani/task6/Order.h
        Cpp_procvicovani/task6/main.cpp
        Cpp_procvicovani/task7/Book.cpp
        Cpp_procvicovani/task7/Book.h
        Cpp_procvicovani/task7/Library.cpp
        Cpp_procvicovani/task7/Library.h
        Cpp_procvicovani/task7/main.cpp
)
