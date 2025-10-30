#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::HelicopterLookAt : public chainsaw::AppObjectBase {
public:
    class TargetType__ {
    }; // Size: 0x0

    class OffsetType__ {
    }; // Size: 0x0

    class TargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class OffsetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _TargetMode; // 0x10
    char pad_14[0xc];
    via::vec3 _OffsetPosition; // 0x20
    char pad_3c[0x4];
    chainsaw::ContextID* _ContextID; // 0x40
    float _HorizontalLimitAngle; // 0x48
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
