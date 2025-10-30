#pragma once
#include "..\System\Enum.hpp"
#include ".\PartnerMoveTargetBase.hpp"
#pragma pack(push, 1)
class chainsaw::PartnerMoveTargetTerrainAction : public chainsaw::PartnerMoveTargetBase {
public:
    class ExecuteState__ {
    }; // Size: 0x0

    class ExecuteState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _State; // 0x60
    uint32_t _ExcuteAction; // 0x64
}; // Size: 0x68
#pragma pack(pop)
