#include <fmt/chrono.h>
#include <fmt/format.h>

#include "config.h"

void changeValueByParameter(int value);

void changeValueByPointer(int* ptr);

int main(int argc, char **argv) {

    /**
     * The {fmt} lib is a cross platform library for printing and formatting text
     * it is much more convenient than std::cout and printf
     * More info at https://fmt.dev/latest/api.html
     */
    fmt::print("Hello, {} in version {} !\n", tea::PROJECT_NAME, tea::PROJECT_VER);

    // Teil 0
    fmt::print("Anzahl Argumente: {}", argc);
    for (int i = 0; i < argc; i++) {
        fmt::println("argc: {}, argument {}, (Adresse: {})", i, argv[i], fmt::ptr(argv[i]));
    }

    // Teil 1
    // int x = 10;
    // int* p = &x;
    // fmt::println("Wert: {}, Adresse x: {}", x, fmt::ptr(&x));
    // fmt::println("Wert über p: {}, Adresse p", fmt::ptr(&x), fmt::ptr(p));
    // *p =42;
    // fmt::println("Neuer Wert von x: {}", x);
    // fmt::println("Neuer Wert von p: {}", *p);

            //     fmt::println("ptr = foo;");
            //     fmt::println("The value of foo: {} the value ptr is pointing to: {}, foo, *ptr")
            //     fmt::println("The value of bar: {} the value ptr is pointing to: {}, bar, *ptr")
            //     std::cin.get();


            //     *ptr = foo;
            //     fmt::println("ptr = foo;");
            //     fmt::println("The value of foo: {} the value ptr is pointing to: {}, foo, *ptr")
            //     fmt::println("The value of bar: {} the value ptr is pointing to: {}, bar, *ptr")
    

    // Teil 2   
    // double* d = new double(3.1415);
    // fmt::println("Wert: {}, Adresse: {}", *d, fmt::ptr(d));
    // delete d;



    // Teil 3
    int y = 5;
    fmt::println("Vor changeValueByParameter: y = {}", y);
    changeValueByParameter(y);
  
    fmt::println("Nach changeValueByParameter: y = {}", y);

    fmt::println("Vor changeValueByPointer: y = {}", y);
    changeValueByPointer(&y);
    
    fmt::println("Nach changeValueByPointer: y = {}", y);
    


    return 0; /* exit gracefully*/
}

void changeValueByParameter(int value){
        value = 99;
        fmt::println("Innerhalb changeValueByParameter: value = {}", value);

}
void changeValueByPointer(int* ptr){
    *ptr = 77; 
    fmt::println("Innerhalb changeValueByPointer: *ptr = {}", *ptr);
}