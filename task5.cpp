
#include <iostream>

bool check_nmea(const char* s) {
    int sum = 0;
    int i = 1;

    while (s[i] != '*' && s[i] != '\0') {
        sum = sum ^ s[i];
        i++;
    }

    if (s[i] != '*') {
        return false;
    }

    int expected = 0;

    for (int j = i + 1; j < i + 3; ++j) {
        char c = s[j];
        int digit;

        if (c >= '0' && c <= '9') {
            digit = c - '0';
        } else if (c >= 'A' && c <= 'F') {
            digit = c - 'A' + 10;
        } else if (c >= 'a' && c <= 'f') {
            digit = c - 'a' + 10;
        } else {
            return false;
        }

        expected = expected * 16 + digit;
    }

    return sum == expected;
}

int main() {
    const char* a =
        "$GPGGA,123519,4807.038,N,01131.000,E,1,08,0.9,545.4,M,46.9,M,,*47";

    const char* b =
        "$GPGGA,123519,4807.039,N,01131.000,E,1,08,0.9,545.4,M,46.9,M,,*47";

    std::cout << check_nmea(a) << ' '
              << check_nmea(b) << '\n';
}
