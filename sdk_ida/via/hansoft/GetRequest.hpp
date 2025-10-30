#pragma once
#include ".\HansoftRequestBase.hpp"
#pragma pack(push, 1)
class via::hansoft::GetRequest : public via::hansoft::HansoftRequestBase {
    char pad_30[0x8];
}; // Size: 0x38
#pragma pack(pop)
