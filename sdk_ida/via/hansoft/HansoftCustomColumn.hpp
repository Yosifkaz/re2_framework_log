#pragma once
#include ".\HansoftDataBase.hpp"
#pragma pack(push, 1)
class via::hansoft::HansoftCustomColumn : public via::hansoft::HansoftDataBase {
    char pad_10[0x10];
}; // Size: 0x20
#pragma pack(pop)
