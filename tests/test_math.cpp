#include <cassert>
#include <QtGlobal>

int add(int a, int b) {
    return a + b;
}

int main() {
    // Простая проверка. На защите здесь можно написать add(2, 2) == 5, чтобы сломать CI!
    assert(add(2, 2) == 4);
    assert(add(-1, 1) == 0);
    return 0;
}
