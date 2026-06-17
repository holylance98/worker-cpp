#ifndef WORKER_H
#define WORKER_H

#include <string>

class WORKER {
private:
    std::string fullName;      // Фамилия и инициалы
    std::string position;      // Должность
    double salary;             // Зарплата
    int yearOfEmployment;       // Год поступления на работу

public:
    // Конструкторы
    WORKER();
    WORKER(const std::string& name, const std::string& pos, double sal, int year);
    WORKER(const WORKER& other);

    // Деструктор
    ~WORKER();

    // Методы доступа (геттеры)
    std::string getFullName() const;
    std::string getPosition() const;
    double getSalary() const;
    int getYearOfEmployment() const;

    // Методы изменения (сеттеры)
    void setFullName(const std::string& name);
    void setPosition(const std::string& pos);
    void setSalary(double sal);
    void setYearOfEmployment(int year);

    // Метод расчёта стажа
    int calculateExperience(int currentYear) const;

    // Метод отображения данных
    void display() const;
};

#endif
