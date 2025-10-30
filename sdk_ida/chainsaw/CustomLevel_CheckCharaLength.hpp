#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::PortrayalSettings;
class via::GameObject;
class Param;
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::CustomLevel_CheckCharaLength : public chainsaw::AppBehaviorBase {
public:
    class LengthType__ {
    }; // Size: 0x0

    class LengthType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::ContextID* _TargetID; // 0x50
    float _Length; // 0x58
    int32_t _TargetType; // 0x5c
    int32_t _Rno; // 0x60
    char pad_64[0x4];
    via::GameObject* _PlBody; // 0x68
    via::GameObject* _TargetBody; // 0x70
    chainsaw::CheckFlagSettings::Param* _Flag; // 0x78
    chainsaw::PortrayalSettings* _Port; // 0x80
}; // Size: 0x88
#pragma pack(pop)
