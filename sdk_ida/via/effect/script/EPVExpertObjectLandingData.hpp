#pragma once
#include "..\..\Range.hpp"
#include ".\EPVDataBase.hpp"
#include ".\EPVExpertDataElement.hpp"
#include "..\..\..\System\Enum.hpp"
class System::String;
#pragma pack(push, 1)
class via::effect::script::EPVExpertObjectLandingData : public via::effect::script::EPVDataBase {
public:
    class ObjectLandingElement : public via::effect::script::EPVExpertDataElement {
    public:
        System::String* TargetID; // 0x50
        int32_t AttackType; // 0x58
        int32_t ZDirection; // 0x5c
        bool IsRepeat; // 0x60
        char pad_61[0x3];
        via::Range RepeatIntervalFrame; // 0x64
    }; // Size: 0x7c

    class ObjectLandingElement__ {
    }; // Size: 0x0

    class ZDirectionType__ {
    }; // Size: 0x0

    class ZDirectionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_50[0x10];
}; // Size: 0x60
#pragma pack(pop)
