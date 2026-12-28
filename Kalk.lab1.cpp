#include <iostream>
#include <limits>

int main() {
    double num1, num2;
    char op;

    std::cout << "Калькулятор\n";

    while (true) {
        std::cout << "Введите выражение: ";
         if (!(std::cin >> num1)) {
            std::cout << "Завершение работы.\n";
            break;
        }
        std::cin >> op >> num2;
        if (std::cin.fail()) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Ошибка ввода. Попробуйте снова.\n\n";
            continue;
        }

        switch (op) {
            case '+':
                std::cout << "Результат: " << num1 + num2 << "\n\n";
                break;
            case '-':
                std::cout << "Результат: " << num1 - num2 << "\n\n";
                break;
            case '*':
                std::cout << "Результат: " << num1 * num2 << "\n\n";
                break;
            case '/':
                if (num2 == 0) {
                    std::cout << "Ошибка: деление на ноль невозможно.\n\n";
                } else {
                    std::cout << "Результат: " << num1 / num2 << "\n\n";
                }
                break;
            default:
                std::cout << "Ошибка: неизвестный оператор '" << op << "'.\n\n";
                break;
        }
    }

    return 0;
}
