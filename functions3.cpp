#include "functions3.h"

using namespace std;

using namespace std;

int solveEquation_3(const std::string& s) {
    long long A = 0; // коэффициент при x
    long long B = 0; // свободный член

    int side = +1;   // +1 — левая часть, -1 — правая
    int sign = +1;   // текущий знак
    int n = (int)s.size();

    for (int i = 0; i < n; ) {
        char ch = s[i];

        if (ch == ' ') { ++i; continue; }
        if (ch == '=') { side = -1; sign = +1; ++i; continue; }
        if (ch == '+') { sign = +1; ++i; continue; }
        if (ch == '-') { sign = -1; ++i; continue; }

        int j = i;
        while (j < n && isdigit(s[j])) j++;

        long long num = 0;
        bool hasNum = (j > i);

        if (hasNum) {
            num = stoi(s.substr(i, j - i));
        }

        if (j < n && s[j] == 'x') {   // терм с x
            long long coeff = hasNum ? num : 1;
            A += side * sign * coeff;
            j++;
        } else {                      // константа
            if (hasNum) {
                B += side * sign * num;
            }
        }
        i = j;
    }

    // Уравнение: A*x + B = 0
    if (A == 0) {
        if (B == 0) return INT_MIN; // бесконечно много решений
        return INT_MAX;             // решений нет
    }

    long long num = -B;
    if (num % A != 0) return INT_MAX; // нет целого решения

    return (int)(num / A); // одно целое решение
}
