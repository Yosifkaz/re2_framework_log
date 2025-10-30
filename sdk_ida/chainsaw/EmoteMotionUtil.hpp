#pragma once
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::EmoteMotionUtil : public chainsaw::AppObjectBase {
public:
    class Type__ {
    }; // Size: 0x0

    class Tag : public via::clr::ManagedObject {
    }; // Size: 0x10

    class Type : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
