#pragma once
#include ".\BehaviorTreeActionBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Ch1c0HeadUpdaterCommon;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_MFSM_ExternalMove : public chainsaw::BehaviorTreeActionBase {
public:
    class EndType__ {
    }; // Size: 0x0

    class EndType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool enableTerrainAnalyzer; // 0x20
    bool disableNaviDistCheck; // 0x21
    char pad_22[0x2];
    float naviDistCheckSec; // 0x24
    chainsaw::Ch1c0HeadUpdaterCommon* _HeadUpdater; // 0x28
    bool _Exception; // 0x30
    char pad_31[0x3];
    float _NaviDistCheckTimer; // 0x34
}; // Size: 0x38
#pragma pack(pop)
