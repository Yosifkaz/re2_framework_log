#pragma once
#include ".\PartnerMoveTargetBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmLadderBase;
class AccessPointData;
#pragma pack(push, 1)
class chainsaw::PartnerMoveTargetGimmick : public chainsaw::PartnerMoveTargetBase {
public:
    class __c {
    }; // Size: 0x0

    class ExecuteState__ {
    }; // Size: 0x0

    class ExecuteState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _ExecuteDistance_k__BackingField; // 0x60
    float _ExecuteHeight_k__BackingField; // 0x64
    int32_t _State; // 0x68
    char pad_6c[0x4];
    chainsaw::GimmickManager::AccessPointData* _AccessPointData; // 0x70
    uint32_t _AccessAttribute; // 0x78
    char pad_7c[0x4];
    chainsaw::GmLadderBase* _Ladder; // 0x80
    bool _IsGimmickRequested; // 0x88
    char pad_89[0x7];
}; // Size: 0x90
#pragma pack(pop)
