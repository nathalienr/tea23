#include <fmt/chrono.h>
#include <fmt/format.h>

#include "config.h"

// int bss = 0;
// int bass1;

// int main(int argc, char **argv) {
//     fmt::print("Hello, {}!\n", tea::PROJECT_NAME);
//     fmt::println("Der Wert von bss: {}, die Adresse von bss: ", bss, fmt::ptr(&bss));
//     fmt::println("Der Wert von bss1: {}, die Adresse von bss: ", bss1, fmt::ptr(&bss1));
//     return 0; /* exit gracefully*/
// }


int globalVar = 1;              // Initialisierung 1
int globalZero = 0;             // Initialisierung 0 
int GlobalUnit;               // keine Initialisierung
static int staticGlobal = 1;    // Nur in dieser Datei sichtbar
const int constGlobal = 1;    // Konstante

void foo();

int main(int argc, char **argv) {
    
    int localVar = 2;
    static int staticLocal = 2;
    const int constLocal = 2;

    int* heapVar = new int(3);

    fmt::print("Hello, {}! \n ", tea::PROJECT_NAME);
    fmt::println("Der Wert von globalVar: {}, die Adresse von bss {}: ", globalVar, fmt::ptr(&globalVar));
    fmt::println("Der Wert von localVar: {}, die Adresse von bss {}: ", localVar, fmt::ptr(&localVar));
    fmt::println("Der Wert von globalZero: {}, die Adresse von bss {}: ", globalZero, fmt::ptr(&globalZero));
    fmt::println("Der Wert von GlobalUnit: {}, die Adresse von bss {}: ", GlobalUnit, fmt::ptr(&GlobalUnit));
    fmt::println("Der Wert von staticGlobal: {}, die Adresse von bss {}: ", staticGlobal, fmt::ptr(&staticGlobal));
    fmt::println("Der Wert von staticLocal: {}, die Adresse von bss {}: ", staticLocal, fmt::ptr(&staticLocal));
    fmt::println("Der Wert von constGlobal: {}, die Adresse von bss {}: ", constGlobal, fmt::ptr(&constGlobal));
    fmt::println("Der Wert von constLocal: {}, die Adresse von bss {}: ", constLocal, fmt::ptr(&constLocal));
    
    fmt::println("Der Wert von heapVar: {}, die Adresse von bss {}: ", *heapVar, fmt::ptr(&heapVar));
    delete heapVar;

    foo();
    fmt::print("Adresse von foo; {} \n", fmt::ptr(&foo));
    return 0; /* exit gracefully*/
    
}

 void foo(){
        fmt::print("Hello from foo! \n");
    }