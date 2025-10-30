#pragma once
#include ".\EnemyHeadUpdater.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch8g9z0HeadUpdater : public chainsaw::EnemyHeadUpdater {
public:
    class InitSetPattern__ {
    }; // Size: 0x0

    class InitSetPattern : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t _InitSetPatternHash; // 0x420
}; // Size: 0x424
#pragma pack(pop)
