#include "ArrCSV.h"
#include <fstream>
#include <stdexcept>

void ArrCSV::saveToFile() const {
    const std::string filename = makeTimestampFileName(".csv");
    std::ofstream out(filename);
    if (!out) {
        throw std::runtime_error("Не удалось открыть файл: " + filename);
    }

    // CSV: элементы через запятую в одной строке
    for (int i = 0; i < size; ++i) {
        out << data[i];
        if (i + 1 < size) out << ',';
    }
    out << "\n";
}
