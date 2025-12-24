#ifndef ARR_CSV_H
#define ARR_CSV_H

#include "DynamicArray.h"

class ArrCSV : public DynamicArray {
public:
    using DynamicArray::DynamicArray;

    void saveToFile() const override;
};

#endif
