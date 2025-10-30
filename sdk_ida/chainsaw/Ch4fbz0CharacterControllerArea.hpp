#pragma once
#include ".\Ch4fbz0AreaBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4fbz0CharacterControllerArea : public chainsaw::Ch4fbz0AreaBase {
public:
    class Area : public chainsaw::Ch4fbz0AreaBase::AreaBase {
    public:
        uint32_t _KeyNameHash; // 0x20
    }; // Size: 0x24

    class Area__ {
    }; // Size: 0x0

    char pad_51[0x7];
    chainsaw::Ch4fbz0CharacterControllerArea::Area__* _Areas; // 0x58
}; // Size: 0x60
#pragma pack(pop)
