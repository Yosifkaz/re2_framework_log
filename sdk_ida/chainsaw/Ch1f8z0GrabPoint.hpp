#pragma once
#include ".\Ch1f8z0PointBase.hpp"
#include "character\ch1f8z0\SetPointClass.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f8z0GrabPoint : public chainsaw::Ch1f8z0PointBase {
public:
    class GrabPointClass : public chainsaw::character::ch1f8z0::SetPointClass {
    public:
        bool Enable180; // 0x30
    }; // Size: 0x31

    class GrabPointClass__ {
    }; // Size: 0x0

    float _InAreaTime; // 0xa8
    char pad_ac[0x4];
}; // Size: 0xb0
#pragma pack(pop)
