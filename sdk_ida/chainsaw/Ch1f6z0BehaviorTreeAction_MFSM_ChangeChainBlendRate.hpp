#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class via::motion::Chain;
class chainsaw::SequenceTrackUpdater;
class chainsaw::Ch1f6z0BodyUpdater;
class chainsaw::Ch1f6z0ParamUserData;
#pragma pack(push, 1)
class chainsaw::Ch1f6z0BehaviorTreeAction_MFSM_ChangeChainBlendRate : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class BlendType__ {
    }; // Size: 0x0

    class BlendValue__ {
    }; // Size: 0x0

    class BlendType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class BlendValue : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Guid _TaskGuid_k__BackingField; // 0x28
    via::motion::Chain* _Chain_k__BackingField; // 0x48
    chainsaw::Ch1f6z0ParamUserData* _Param_k__BackingField; // 0x50
    int32_t _CurrentBlendType_k__BackingField; // 0x58
    int32_t _SetValue_k__BackingField; // 0x5c
    float _CurrentTime_k__BackingField; // 0x60
    bool _IsBlendStart_k__BackingField; // 0x64
    char pad_65[0x3];
}; // Size: 0x68
#pragma pack(pop)
