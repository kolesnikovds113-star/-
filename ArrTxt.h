#ifndef ARR_TXT_H
#define ARR_TXT_H

#include "DynamicArray.h"

class ArrTxt : public DynamicArray {
public:
    using DynamicArray::DynamicArray; // наследуем конструктор DynamicArray(int)

    void saveToFile() const override;
};

#endif
