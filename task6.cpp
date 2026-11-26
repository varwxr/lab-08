
#include <iostream>

const char* next_token(const char* s, int& pos, char token[]) {
    int j = 0;
    char c = s[pos];

    if (c >= '0' && c <= '9') {
        while (s[pos] >= '0' && s[pos] <= '9') {
            token[j] = s[pos];
            j++;
            pos++;
        }
        token[j] = '\0';
        return "Number";
    }

    if (c >= 'a' && c <= 'z') {
        token[0] = c;
        token[1] = '\0';
        pos++;
        return "Ident";
    }

    token[0] = c;
    token[1] = '\0';
    pos++;
    return "Punct";
}

int main() {
    const char* line = "x=12+y";
    int pos = 0;
    char token[32];

    while (line[pos] != '\0') {
        const char* type = next_token(line, pos, token);
        std::cout << type << '(' << token << ") ";
    }

    std::cout << '\n';
}
