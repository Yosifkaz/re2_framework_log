#pragma once
#include "..\System\Nullable_1_System\Guid_.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\System\Enum.hpp"
class System::Action_1_chainsaw::MotionJackSupplierHelper_;
class chainsaw::MotionJackSupplierHelper;
class via::motion::TreeLayer;
class via::GameObject;
class chainsaw::CharacterDynamicMotionBankAttacher;
class chainsaw::CharacterContext;
class via::motion::MotionJackFsm2;
class chainsaw::MotionController;
class chainsaw::AutoWalkCharacter;
class System::String;
class InterpData;
class chainsaw::GmBase;
class chainsaw::MotionJackSupplier;
class System::Boolean__;
class via::GameObject__;
class System::Action_2_via::GameObject_System::Int32_;
class chainsaw::InterpolationData;
class chainsaw::CharacterBodyUpdater;
class System::Action;
class chainsaw::MotionJackSupplierAutoWalk;
#pragma pack(push, 1)
class chainsaw::MotionJackSupplierHelper : public chainsaw::AppBehaviorBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass73_0 {
    public:
        char pad_0[0x10];
        chainsaw::MotionJackSupplierHelper* __4__this; // 0x10
        chainsaw::CharacterContext* cc; // 0x18
    }; // Size: 0x20

    class Preset__ {
    }; // Size: 0x0

    class Preset : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::GameObject* _Owner_k__BackingField; // 0x50
    System::Action_1_chainsaw::MotionJackSupplierHelper_* OnUpdate; // 0x58
    via::motion::MotionJackFsm2* _JackFsm_k__BackingField; // 0x60
    via::motion::TreeLayer* _MotionLayer_k__BackingField; // 0x68
    chainsaw::MotionController* _MotionController_k__BackingField; // 0x70
    bool _Cancel_k__BackingField; // 0x78
    char pad_79[0x7];
    System::String* _Key_k__BackingField; // 0x80
    bool _Destroied_k__BackingField; // 0x88
    char pad_89[0x7];
    chainsaw::MotionJackSupplierUserdata::InterpData* _EndFade_k__BackingField; // 0x90
    chainsaw::MotionJackSupplier* _Supplier; // 0x98
    System::Boolean__* _Param; // 0xa0
    via::GameObject* _Target; // 0xa8
    bool _End; // 0xb0
    char pad_b1[0x3];
    int32_t _TargetLayerNo; // 0xb4
    chainsaw::CharacterBodyUpdater* _ChBodyUpdater; // 0xb8
    chainsaw::GmBase* _Gm; // 0xc0
    System::Action* _OnEndJack; // 0xc8
    System::Nullable_1_System::Guid_ _SeqHandleCancelable; // 0xd0
    via::GameObject* _InterpBaseObject; // 0x108
    via::GameObject* _InterpBootPlayer; // 0x110
    via::GameObject__* _InterpOthers; // 0x118
    System::Action_2_via::GameObject_System::Int32_* _ExtendAction; // 0x120
    chainsaw::AutoWalkCharacter* _AutoWalk; // 0x128
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0x130
    chainsaw::CharacterDynamicMotionBankAttacher* _DynamicMotAttacher; // 0x138
    int32_t _AutoWalkRno; // 0x140
    float _AutoWalkTimer; // 0x144
    bool _ChangedContext; // 0x148
    char pad_149[0x3];
    float _CntDestroy; // 0x14c
    bool _IsClear; // 0x150
    char pad_151[0x7];
}; // Size: 0x158
#pragma pack(pop)
