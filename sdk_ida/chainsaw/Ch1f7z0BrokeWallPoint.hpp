#pragma once
#include "..\System\Enum.hpp"
#include "character\ch1b7z0\SetPointClass.hpp"
#include ".\Ch1b7z0PointBase.hpp"
class chainsaw::GmWoodBox;
#pragma pack(push, 1)
class chainsaw::Ch1f7z0BrokeWallPoint : public chainsaw::Ch1b7z0PointBase {
public:
    class OnePointClass : public chainsaw::character::ch1b7z0::SetPointClass {
    }; // Size: 0x30

    class State__ {
    }; // Size: 0x0

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GmWoodBox* _gmWoodBox; // 0xb0
    int32_t _Rno; // 0xb8
    float _timer; // 0xbc
}; // Size: 0xc0
#pragma pack(pop)
