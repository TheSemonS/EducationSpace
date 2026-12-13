#include <iostream>
#include <cmath> 
int main() {
    int n;
    std::cout << "Введите целое число n: ";
    std::cin >> n;
    int delitel;
    bool resultat = true;
    if (n <= 1 || (n % 2 == 0 && n > 2)) {
        resultat = false;
    } else {
        delitel = 3;
        while (delitel <= std::sqrt(n) && resultat == true) {
            if (n % delitel == 0) {
                resultat = false;
            } else {
                delitel += 2;
            }
        }
    }
    std::cout << std::boolalpha << resultat << '\n';
    return 0;
}
