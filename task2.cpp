
#include <iostream>

int main() {
    char expr1[] = "12+34";
    char expr2[] = "7*6x";

    char* expressions[] = {expr1, expr2};

    for (int j = 0; j < 2; ++j) {
        char* expr = expressions[j];
        int i = 0;
        int left = 0;

        while (expr[i] >= '0' && expr[i] <= '9') {
            left = left * 10 + (expr[i] - '0');
            i++;
        }

        char op = expr[i];
        i++;

        int right = 0;

        while (expr[i] >= '0' && expr[i] <= '9') {
            right = right * 10 + (expr[i] - '0');
            i++;
        }

        if (expr[i] != '\0') {
            std::cout << "error at " << i << '\n';
            continue;
        }

        int result = (op == '+') ? left + right :
                     (op == '-') ? left - right :
                     left * right;

        std::cout << result << '\n';
    }
}
