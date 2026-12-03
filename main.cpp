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
extern "C" void noble_signal();
extern "C" void lunar_spruce();

int main() {
    count_vowels();
    noble_signal();
    lunar_spruce();
    return golden_cove();
}
