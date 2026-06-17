#include "worker.h"
#include <iostream>

// Конструктор по умолчанию
WORKER::WORKER()
    : fullName("Не указано"), position("Не указана"), salary(0.0), yearOfEmployment(0) {}

// Конструктор с параметрами
WORKER::WORKER(const std::string& name, const std::string& pos, double sal, int year)
    : fullName(name), position(pos), salary(sal), yearOfEmployment(year) {}

// Конструктор копирования
WORKER::WORKER(const WORKER& other)
    : fullName(other.fullName), position(other.position),
      salary(other.salary), yearOfEmployment(other.yearOfEmployment) {}

// Деструктор
WORKER::~WORKER() {}

// Геттеры
std::string WORKER::getFullName() const { return fullName; }
std::string WORKER::getPosition() const { return position; }
double WORKER::getSalary() const { return salary; }
int WORKER::getYearOfEmployment() const { return yearOfEmployment; }

// Сеттеры
void WORKER::setFullName(const std::string& name) { fullName = name; }
void WORKER::setPosition(const std::string& pos) { position = pos; }
void WORKER::setSalary(double sal) { salary = sal; }
void WORKER::setYearOfEmployment(int year) { yearOfEmployment = year; }

// Расчёт стажа
int WORKER::calculateExperience(int currentYear) const {
    return currentYear - yearOfEmployment;
}

// Вывод данных работника
void WORKER::display() const {
    std::cout << "ФИО: " << fullName << "\n"
              << "Должность: " << position << "\n"
              << "Зарплата: " << salary << " руб.\n"
              << "Год поступления: " << yearOfEmployment << "\n";
}
