#pragma once
#include "..\System\Nullable_1_chainsaw\InteractTriggerKey\IconDisplay_.hpp"
#include "..\System\Nullable_1_chainsaw\InteractTriggerKey\InputKeyType_.hpp"
#include ".\InteractTriggerActivated.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\System\Nullable_1_chainsaw\GuiNPCDefinition\OrderGimmickType_.hpp"
#include "..\System\Nullable_1_System\Guid_.hpp"
#include "..\System\Enum.hpp"
class System::Type;
class OpenParam;
class via::Transform;
class chainsaw::InteractTriggerKey;
class OpenParam;
class OpenParam;
class System::Action_1_System::Boolean_;
class System::Func_2_chainsaw::InteractActionArgs_System::Boolean_;
class chainsaw::Npc::IntelligentAction::Request;
class System::Action;
class System::Func_1_via::vec3_;
class chainsaw::InteractCheckRotation;
class chainsaw::PartnerHeadUpdater;
class System::Func_2_via::GameObject_via::vec3_;
class System::Func_2_via::GameObject_System::Boolean_;
class Param;
class System::Action_1_chainsaw::InteractTriggerKey::WorkKey_;
class System::Func_3_via::GameObject_chainsaw::collision::GimmickSensorUserData_via::vec3_;
class System::Func_2_chainsaw::InteractTriggerKey_via::GameObject_;
class System::String;
class System::Action_3_chainsaw::RenderOutputType_via::GameObject_via::vec3_;
class System::Action_4_via::GameObject_chainsaw::collision::GimmickSensorUserData_via::GameObject_via::vec3_;
class System::Func_2_chainsaw::InteractActionArgs_chainsaw::InteractTriggerKey::OverrideDisable_;
class System::Func_2_chainsaw::InteractActionArgs_chainsaw::gui::FloatIconTopType_;
class System::Func_1_System::Nullable_1_System::Single__;
#pragma pack(push, 1)
class chainsaw::InteractTriggerKey : public chainsaw::InteractTriggerActivated {
public:
    class WorkKey : public chainsaw::InteractTriggerActivated::WorkAct {
    public:
        float _Cnt; // 0x48
        float _CntOld; // 0x4c
        chainsaw::PartnerOrderGimmickGuiBehavior::OpenParam* _PartnerOrderOpenParam; // 0x50
        chainsaw::FloatIconGuiBehavior::OpenParam* _FloatIconOpenParam; // 0x58
        chainsaw::HookShotIconGuiBehavior::OpenParam* _HookShotIconOpenParam; // 0x60
        chainsaw::InteractTriggerKey* _TriggerKey_k__BackingField; // 0x68
    }; // Size: 0x70

    class WorkKey__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass206_0 {
    public:
        char pad_0[0x10];
        chainsaw::InteractTriggerKey* __4__this; // 0x10
        bool isFirst; // 0x18
        bool isSpeechFinished; // 0x19
        bool enableAvoidPlayer; // 0x1a
        char pad_1b[0x5];
        chainsaw::Npc::IntelligentAction::Request* request; // 0x20
        System::Action* __9__6; // 0x28
        System::Action* __9__7; // 0x30
        System::Action* __9__5; // 0x38
    }; // Size: 0x40

    class __c__DisplayClass206_1 {
    public:
        char pad_0[0x10];
        chainsaw::PartnerHeadUpdater* head; // 0x10
        chainsaw::InteractTriggerKey::__c__DisplayClass206_0* CS___8__locals1; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass208_0 {
    public:
        char pad_0[0x10];
        bool start; // 0x10
        char pad_11[0x7];
        chainsaw::InteractTriggerKey* __4__this; // 0x18
        System::Action_1_System::Boolean_* __9__8; // 0x20
        System::Action_1_System::Boolean_* __9__9; // 0x28
        System::Action_1_System::Boolean_* __9__10; // 0x30
    }; // Size: 0x38

    class InputKeyType__ {
    }; // Size: 0x0

    class KeyPriorityType__ {
    }; // Size: 0x0

    class KeyCheckType__ {
    }; // Size: 0x0

    class IconDisplay__ {
    }; // Size: 0x0

    class OverrideDisable__ {
    }; // Size: 0x0

    class DisplayPriorityType__ {
    }; // Size: 0x0

    class KeyPriorityType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class KeyCheckType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DisplayPriorityType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class IconDisplay : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class InputKeyType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class OverrideDisable : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Type_k__BackingField; // 0x98
    int32_t _KeyPriority_k__BackingField; // 0x9c
    int32_t _KeyCheck_k__BackingField; // 0xa0
    int32_t _DisplayPriority_k__BackingField; // 0xa4
    bool _HideDisplay_k__BackingField; // 0xa8
    char pad_a9[0x3];
    float _KeyHoldDownSec_k__BackingField; // 0xac
    System::Type* _WorkType_k__BackingField; // 0xb0
    System::Func_1_via::vec3_* _FuncIconPos_k__BackingField; // 0xb8
    System::Func_3_via::GameObject_chainsaw::collision::GimmickSensorUserData_via::vec3_* _FuncIconPosWithParam_k__BackingField; // 0xc0
    System::Func_2_chainsaw::InteractTriggerKey_via::GameObject_* _FuncIconOwner_k__BackingField; // 0xc8
    System::Nullable_1_chainsaw::InteractTriggerKey::IconDisplay_ _OverrideIconDisp_k__BackingField; // 0xd0
    System::String* _KeyCancel4Npc_k__BackingField; // 0xe8
    bool _AutoExecute4Npc_k__BackingField; // 0xf0
    bool _CheckGround_k__BackingField; // 0xf1
    char pad_f2[0x2];
    int32_t _IconTop_k__BackingField; // 0xf4
    bool _IsIgnoreHolding_k__BackingField; // 0xf8
    bool _IsHookShot_k__BackingField; // 0xf9
    bool _IsFlipHoldGauge_k__BackingField; // 0xfa
    bool _CheckIsInCamera_k__BackingField; // 0xfb
    bool _WaitEnableInNPCOrder_k__BackingField; // 0xfc
    bool _ForceSortDistanceInManual_k__BackingField; // 0xfd
    char pad_fe[0x2];
    System::Func_1_via::vec3_* _FuncNpcPos_k__BackingField; // 0x100
    System::Func_2_via::GameObject_via::vec3_* _FuncNpcPosWithNPCObj_k__BackingField; // 0x108
    System::Nullable_1_via::vec3_ _NpcPos_k__BackingField; // 0x110
    char pad_14c[0x4];
    System::Action_3_chainsaw::RenderOutputType_via::GameObject_via::vec3_* _OnDrawIcon; // 0x150
    System::Action_4_via::GameObject_chainsaw::collision::GimmickSensorUserData_via::GameObject_via::vec3_* _OnDrawIcon2; // 0x158
    via::Transform* _ObjIconPos; // 0x160
    System::Action_1_chainsaw::InteractTriggerKey::WorkKey_* _OnUpdateKeyWork; // 0x168
    via::Transform* _ObjNPCPos; // 0x170
    System::Func_2_chainsaw::InteractActionArgs_System::Boolean_* _CheckNoticeOnly; // 0x178
    System::Func_2_via::GameObject_System::Boolean_* _CheckNpcCancel; // 0x180
    System::Func_2_via::GameObject_System::Boolean_* _CheckNoNeedCancelOrderToNpc; // 0x188
    System::Func_2_chainsaw::InteractActionArgs_chainsaw::InteractTriggerKey::OverrideDisable_* _CheckOverrideDisable; // 0x190
    System::Func_2_chainsaw::InteractActionArgs_chainsaw::gui::FloatIconTopType_* _CheckOverrideIconTop; // 0x198
    System::Func_1_System::Nullable_1_System::Single__* _OverrideGaugeRate; // 0x1a0
    System::Nullable_1_System::Guid_ _GuidData; // 0x1a8
}; // Size: 0x1e0
#pragma pack(pop)
