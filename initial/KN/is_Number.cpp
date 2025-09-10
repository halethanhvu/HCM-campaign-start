// Copilot

#include <iostream>
#include <string>
#include <cctype>

bool isNumber(const std::string& str) {
    for (char const &c : str) {
        if (!std::isdigit(c)) {
            return false;
        }
    }
    return true;
}

int main() {
    std::string s1 = "12345";
    std::string s2 = "123a45";

    std::cout << "Is \"" << s1 << "\" a number? " << (isNumber(s1) ? "Yes" : "No") << std::endl;
    std::cout << "Is \"" << s2 << "\" a number? " << (isNumber(s2) ? "Yes" : "No") << std::endl;

    return 0;
}
