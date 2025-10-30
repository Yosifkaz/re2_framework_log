#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class chainsaw::CharacterContext;
class System::Action_1_System::Boolean_;
class chainsaw::ContextID;
class chainsaw::GmCoopMoveUp;
class System::String;
class chainsaw::MotionJackSupplierAutoWalk;
class chainsaw::MotionJackSupplier;
class chainsaw::PortrayalSettings;
class chainsaw::ClapperboardSettings;
class chainsaw::GmOptionSleep;
class chainsaw::CharacterDynamicMotionBankAttacher;
class chainsaw::InteractTriggerKey;
class System::Nullable_1__System::Boolean__mscorlib__Version=1::_0::_0::_0__Culture=neutral__PublicKeyToken=null__675868731199239589;
class System::Boolean__;
class System::Action_2_chainsaw::GmCoopMoveUp_chainsaw::InteractActionArgs_;
class System::Func_3_chainsaw::GmCoopMoveUp_chainsaw::ContextID_System::Boolean_;
#pragma pack(push, 1)
class chainsaw::GmCoopMoveUp : public chainsaw::GmOMUnitBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass51_0 {
    public:
        char pad_0[0x10];
        via::GameObject* npc; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass62_0 {
    public:
        char pad_0[0x10];
        System::Action_1_System::Boolean_* result; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass73_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmCoopMoveUp* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        System::String* jack; // 0x30
        bool isnpc; // 0x38
        char pad_39[0x7];
        chainsaw::CharacterContext* context; // 0x40
        bool stop_cloth; // 0x48
    }; // Size: 0x49

    class HelperParam__ {
    }; // Size: 0x0

    class CallbackIndex__ {
    }; // Size: 0x0

    class HelperParam : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CallbackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t Guide; // 0x90
    bool IsOnce; // 0x94
    bool WaitReadyMotionPl; // 0x95
    bool WaitReadyMotionNpc; // 0x96
    char pad_97[0x1];
    int32_t Access; // 0x98
    float CheckNpcHeight; // 0x9c
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkDataPl; // 0xa0
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkDataNPC; // 0xa8
    int32_t FloatIconTop; // 0xb0
    bool _CallBackache; // 0xb4
    char pad_b5[0x3];
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xb8
    chainsaw::PortrayalSettings* _Portrayal; // 0xc0
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xc8
    chainsaw::GmOptionSleep* _OptionSleep; // 0xd0
    chainsaw::CharacterDynamicMotionBankAttacher* _DynamicMotAttacher; // 0xd8
    chainsaw::InteractTriggerKey* _KeyCancel; // 0xe0
    chainsaw::InteractTriggerKey* _KeyNPC; // 0xe8
    int32_t _Rno; // 0xf0
    char pad_f4[0x4];
    System::Nullable_1__System::Boolean__mscorlib__Version=1::_0::_0::_0__Culture=neutral__PublicKeyToken=null__675868731199239589* _DoneExecute; // 0xf8
    System::Boolean__* _WaitMot; // 0x100
    bool _Using; // 0x108
    char pad_109[0x7];
    via::GameObject* _ReadyPosPl; // 0x110
    via::GameObject* _ReadyPosNpc; // 0x118
    System::String* _MapName; // 0x120
    System::Action_2_chainsaw::GmCoopMoveUp_chainsaw::InteractActionArgs_* OverwriteOnInteract; // 0x128
    System::Func_3_chainsaw::GmCoopMoveUp_chainsaw::ContextID_System::Boolean_* OverwriteOnReady; // 0x130
}; // Size: 0x138
#pragma pack(pop)
