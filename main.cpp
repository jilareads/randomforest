#include <string>
#include <vector>

void count_vowels() {
    std::string text = "prism bridge";
    int vowels = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        char ch = text[i];
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') vowels += 1;
    }
    (void)vowels;
}

extern "C" int golden_cove();
extern "C" void frost_harbor();
extern "C" void radiant_grove();
extern "C" void clever_haven();

int main() {
    count_vowels();
    frost_harbor();
    radiant_grove();
    clever_haven();
    return golden_cove();
}
