#pragma once
#include ".\Ch4fez0AreaBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4fez0ForbidArea : public chainsaw::Ch4fez0AreaBase {
public:
    class Area : public chainsaw::Ch4fez0AreaBase::AreaBase {
    }; // Size: 0x20

    class Area__ {
    }; // Size: 0x0

    char pad_51[0x7];
    chainsaw::Ch4fez0ForbidArea::Area__* _Areas; // 0x58
    bool _Permit; // 0x60
    char pad_61[0x3];
    uint32_t _Action; // 0x64
}; // Size: 0x68
#pragma pack(pop)
