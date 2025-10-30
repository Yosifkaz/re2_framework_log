#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::LookAtRequest : public chainsaw::AppObjectBase {
public:
    class RequestType__ {
    }; // Size: 0x0

    class RequestType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Type_k__BackingField; // 0x10
    char pad_14[0xc];
    via::vec3 _Position_k__BackingField; // 0x20
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
