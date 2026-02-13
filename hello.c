#include <stdio.h>
#include <emscripten.h>


EMSCRIPTEN_KEEPALIVE
int add(int a, int b) {
    printf("Adding %d + %d\n", a, b);
    return a + b;
}


EMSCRIPTEN_KEEPALIVE
int multiply(int a, int b) {
    printf("Multiplying %d * %d\n", a, b);
    return a * b;
}


EMSCRIPTEN_KEEPALIVE
int subtract(int a, int b) {
    return a - b;
}


EMSCRIPTEN_KEEPALIVE
float divide(int a, int b) {
    if (b == 0) return 0;
    return (float)a / (float)b;
}

int main() {
    printf("Hello from WebAssembly!\n");
    printf("5 + 3 = %d\n", add(5, 3));
    printf("5 * 3 = %d\n", multiply(5, 3));
    return 0;
}