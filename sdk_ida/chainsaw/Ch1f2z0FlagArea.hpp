#pragma once
#include "..\System\Enum.hpp"
#include ".\Ch1f2z0AreaBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f2z0FlagArea : public chainsaw::Ch1f2z0AreaBase {
public:
    class Area : public chainsaw::Ch1f2z0AreaBase::AreaBase {
    public:
        uint32_t _Flags; // 0x20
        int32_t _TargetType; // 0x24
    }; // Size: 0x28

    class Area__ {
    }; // Size: 0x0

    class TargetType__ {
    }; // Size: 0x0

    class TargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_51[0x7];
    chainsaw::Ch1f2z0FlagArea::Area__* _Areas; // 0x58
}; // Size: 0x60
#pragma pack(pop)
