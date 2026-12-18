cmake_minimum_required(VERSION 4.3)
project(prjc_2026)

set(CMAKE_CXX_STANDARD 20)

add_executable(prjc_2026 cv1-files/main_files.c
        cv2-preprocessor/main_preprocessor.c
        cv2-preprocessor/unit.c
        cv2-preprocessor/unit.h
        cv2-preprocessor/stats.c
        cv2-preprocessor/stats.h
        cv2-preprocessor/config.h
        cv3-pointers/main_pointers.c
        cv3-pointers/functions.h
        cv3-pointers/functions.c
        cv4-dynamic-alloc/main.c
        cv4-dynamic-alloc/tools.h
        cv4-dynamic-alloc/tools.c
        cv5-pointers2/main.c
        cv8-CPlusPlus/Vektor.h
        cv8-CPlusPlus/main.cpp
        cv8-CPlusPlus/Vektor.cpp
        cv9-Polymorfismus/Zvire.cpp
        cv9-Polymorfismus/Zvire.h
        cv9-Polymorfismus/main.cpp
        cv9-Polymorfismus/Box.cpp
        cv9-Polymorfismus/Box.h
        cv10-Polymorfismus2/Ucty.cpp
        cv10-Polymorfismus2/Ucty.h
        cv10-Polymorfismus2/Test.cpp
        cv11-Kompozice/Produkt.cpp
        cv11-Kompozice/Produkt.h
        cv11-Kompozice/Doprava.cpp
        cv11-Kompozice/Doprava.h
        cv11-Kompozice/Platba.cpp
        cv11-Kompozice/Platba.h
        cv11-Kompozice/Sleva.cpp
        cv11-Kompozice/Sleva.h
        cv11-Kompozice/main.cpp
        cv12-C++/Uzivatel.cpp
        cv12-C++/Uzivatel.h
        cv12-C++/main.cpp
        cv12-C++/Forum.cpp
        cv12-C++/Forum.h
        cv12-C++/Prispevek.cpp
        cv12-C++/Prispevek.h
        cv12-C++/Tema.cpp
        cv12-C++/Tema.h
)
