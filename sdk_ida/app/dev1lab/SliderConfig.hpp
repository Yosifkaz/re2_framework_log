#pragma once
#include ".\CommonObjectBase.hpp"
#pragma pack(push, 1)
class app::dev1lab::SliderConfig : public app::dev1lab::CommonObjectBase {
public:
    float _Min; // 0x10
    float _Max; // 0x14
    int32_t _Step; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
