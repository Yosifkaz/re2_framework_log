#pragma once
#include "..\app\dev1lab\CommonObjectBase.hpp"
#pragma pack(push, 1)
class share::AppRegionRecognizer : public app::dev1lab::CommonObjectBase {
public:
    char pad_10[0xc];
    int32_t Cero; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
