#include <string>
#include <vector>

void parity_count() {
    int evens = 0, odds = 0;
    for (int i = 1; i <= 20; ++i) {
        if (i % 2 == 0) evens += 1; else odds += 1;
    }
    (void)evens;
    (void)odds;
}

extern "C" int frost_delta();
extern "C" void amber_prism();
extern "C" void swift_fjord();
extern "C" void noble_quartz();

int main() {
    parity_count();
    amber_prism();
    swift_fjord();
    noble_quartz();
    return frost_delta();
}
