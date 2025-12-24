#ifndef DYNAMIC_ARRAY_H
#define DYNAMIC_ARRAY_H

#include <string>

// Базовый класс динамического массива (ПЗ-2), доработанный под наследование
class DynamicArray {
protected:
    int* data;   // было private -> protected, чтобы наследники могли читать элементы
    int size;

    // Имя файла: YYYY-MM-DD_HH-MM-SS + расширение
    static std::string makeTimestampFileName(const std::string& ext);

public:
    // --- Конструкторы и деструктор ---
    explicit DynamicArray(int size);                 // Конструктор по размеру
    DynamicArray(const DynamicArray& other);         // Конструктор копирования
    DynamicArray& operator=(const DynamicArray& other); // Присваивание (глубокая копия)
    virtual ~DynamicArray();                         // Важно: virtual для полиморфного удаления

    // --- Методы доступа ---
    void set(int index, int value);                  // Сеттер (с проверками)
    int get(int index) const;                        // Геттер (с проверкой)

    // --- Работа с массивом ---
    void addValue(int value);                        // Добавление элемента в конец
    void add(const DynamicArray& other);             // Сложение массивов
    void subtract(const DynamicArray& other);        // Вычитание массивов
    void print() const;                              // Вывод всех элементов

    int getSize() const { return size; }             // Получить размер массива

    // --- Новое: полиморфное сохранение в файл ---
    virtual void saveToFile() const = 0;             // реализуют ArrTxt и ArrCSV
};

#endif
