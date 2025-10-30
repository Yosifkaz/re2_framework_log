#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\ValueType.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerCoordSetting : public chainsaw::AppObjectBase {
public:
    class Pack : public System::ValueType {
    public:
        int32_t PlKind; // 0x10
        char pad_14[0xc];
        via::vec3 Position; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class Pack__ {
    }; // Size: 0x0

    int32_t PlKind; // 0x10
    bool OnlyNPC; // 0x14
    bool OnlyPC; // 0x15
    char pad_16[0xa];
    via::vec3 Position; // 0x20
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
