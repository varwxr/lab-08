
#include <iostream>

int hex_value(const char* s) {
    int result = 0;

    for (int i = 2; s[i] != '\0'; ++i) {
        int digit;

        if (s[i] >= '0' && s[i] <= '9') {
            digit = s[i] - '0';
        } else if (s[i] >= 'a' && s[i] <= 'f') {
            digit = s[i] - 'a' + 10;
        } else {
            digit = s[i] - 'A' + 10;
        }

        result = result * 16 + digit;
    }

    return result;
}

int main() {
    std::cout << hex_value("0x41") << ' '
              << hex_value("0xff") << ' '
              << hex_value("0x1A2") << '\n';
}
