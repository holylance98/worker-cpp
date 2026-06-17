#include <iostream>
#include <vector>
#include "worker.h"

int main() {
    setlocale(LC_ALL, "Russian");
    const int CURRENT_YEAR = 2025;
    std::vector<WORKER> workers;
    int n, requiredExperience;

    // Ввод количества работников
    std::cout << "Введите количество работников: ";
    std::cin >> n;

    // Ввод данных о работниках
    for (int i = 0; i < n; ++i) {
        std::string name, position;
        double salary;
        int year;

        std::cout << "\nРаботник " << i + 1 << ":\n";
        std::cout << "Фамилия и инициалы: ";
        std::cin.ignore();
        std::getline(std::cin, name);
        std::cout << "Должность: ";
        std::getline(std::cin, position);
        std::cout << "Зарплата: ";
        std::cin >> salary;
        std::cout << "Год поступления на работу: ";
        std::cin >> year;

        workers.push_back(WORKER(name, position, salary, year));
    }

    // Ввод требуемого стажа
    std::cout << "\nВведите требуемый стаж работы (лет): ";
    std::cin >> requiredExperience;

    // Поиск работников с требуемым стажем
    bool found = false;
    std::cout << "\nРаботники со стажем более " << requiredExperience << " лет:\n";
    for (const auto& worker : workers) {
        if (worker.calculateExperience(CURRENT_YEAR) > requiredExperience) {
            std::cout << worker.getFullName() << " (стаж: "
                      << worker.calculateExperience(CURRENT_YEAR) << " лет)\n";
            found = true;
        }
    }

    if (!found) {
        std::cout << "Работников со стажем более " << requiredExperience
                  << " лет не найдено.\n";
    }

    return 0;
}
