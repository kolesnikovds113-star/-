#include "ArrTxt.h"
#include <fstream>
#include <stdexcept>

void ArrTxt::saveToFile() const {
    const std::string filename = makeTimestampFileName(".txt");
    std::ofstream out(filename);
    if (!out) {
        throw std::runtime_error("Не удалось открыть файл: " + filename);
    }

    // TXT: один элемент в строке
    for (int i = 0; i < size; ++i) {
        out << data[i] << "\n";
    }
}
