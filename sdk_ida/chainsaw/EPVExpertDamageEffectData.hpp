#pragma once
#include "..\via\effect\script\EPVDataBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::EPVExpertDamageEffectData : public via::effect::script::EPVDataBase {
public:
    class DirectionType__ {
    }; // Size: 0x0

    class DirectionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_50[0x10];
}; // Size: 0x60
#pragma pack(pop)
