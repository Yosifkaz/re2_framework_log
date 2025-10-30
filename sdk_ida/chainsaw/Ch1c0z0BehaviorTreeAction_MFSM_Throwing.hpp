#pragma once
#include "..\System\Enum.hpp"
#include ".\EnemyCommonActionBase.hpp"
class chainsaw::Ch1c0BodyUpdaterCommon;
class chainsaw::Ch1c0HeadUpdaterCommon;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_MFSM_Throwing : public chainsaw::EnemyCommonActionBase {
public:
    class CheckType__ {
    }; // Size: 0x0

    class CheckType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Ch1c0BodyUpdaterCommon* _BodyUpdater_k__BackingField; // 0x48
    bool ThrowComplete; // 0x50
    bool _IsCallActionFailed; // 0x51
    bool _IsSuccess; // 0x52
    char pad_53[0x5];
}; // Size: 0x58
#pragma pack(pop)
