#pragma once
#include "..\System\Guid.hpp"
#include "..\via\GameObjectRef.hpp"
#include ".\GmBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\ValueType.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::Dictionary_2_System::Guid_System::Boolean_;
#pragma pack(push, 1)
class chainsaw::GmBattleGimmickControl : public chainsaw::GmBase {
public:
    class ControlGimmickParam : public chainsaw::AppObjectBase {
    public:
        bool _IsEnable; // 0x10
        char pad_11[0x7];
        via::GameObjectRef _TargetGimickRef; // 0x18
    }; // Size: 0x48

    class ControlGimmickParam__ {
    }; // Size: 0x0

    class ScenarioFlagParam : public chainsaw::AppObjectBase {
    public:
        bool _IsEnable; // 0x10
        char pad_11[0x7];
        System::Guid _ScenarioFlag; // 0x18
    }; // Size: 0x38

    class ScenarioFlagParam__ {
    }; // Size: 0x0

    class GimmickRequestParam : public System::ValueType {
    public:
        bool _IsEnableUpdate_k__BackingField; // 0x10
        bool _IsEnableDraw_k__BackingField; // 0x11
    }; // Size: 0x12

    class GimmickRequestParam__ {
    }; // Size: 0x0

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GmBattleGimmickControl::ScenarioFlagParam__* _ScenarioFlagParamList; // 0x80
    System::Collections::Generic::Dictionary_2_System::Guid_System::Boolean_* _ScenarioFlagCheckList; // 0x88
    int32_t _StartParamIndex; // 0x90
    int32_t _LastValidParamIndex; // 0x94
    int32_t _Step; // 0x98
    char pad_9c[0x4];
}; // Size: 0xa0
#pragma pack(pop)
