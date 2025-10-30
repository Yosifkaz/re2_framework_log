#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::MaterialParamAnimatior;
class via::GameObject;
class System::String;
class chainsaw::InteractTrigger;
class System::Collections::Generic::List_1_chainsaw::DropItem_;
class chainsaw::ContextID;
class chainsaw::CharacterContext;
class System::Collections::Generic::List_1_chainsaw::GmStonePiecePuzzle::Frame_;
class chainsaw::StonePiecePuzzleUserData;
class chainsaw::GmStonePiecePuzzle;
class chainsaw::InteractTriggerUseItem;
class chainsaw::InteractActionArgs;
class System::Collections::Generic::List_1_chainsaw::GmStonePiecePuzzle::RotationPoint_;
class chainsaw::MotionJackSupplier;
class System::Collections::Generic::List_1_chainsaw::GmStonePiecePuzzle::Panel_;
class chainsaw::ClapperboardSettings;
class chainsaw::PortrayalSettings;
class System::Collections::Generic::List_1_chainsaw::GmStonePiecePuzzle::PanelCollectParam_;
class chainsaw::CustomManualMove;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::GmStonePiecePuzzle : public chainsaw::GmOMUnitBase {
public:
    class Panel : public chainsaw::AppObjectBase {
    public:
        int32_t MyPanelType; // 0x10
        char pad_14[0x4];
        via::GameObject* PanelObject; // 0x18
        chainsaw::MaterialParamAnimatior* MaterialParam; // 0x20
        bool IsMissed; // 0x28
        char pad_29[0x3];
        int32_t DropItem; // 0x2c
    }; // Size: 0x30

    class Panel__ {
    }; // Size: 0x0

    class Frame : public chainsaw::AppObjectBase {
    public:
        via::vec3 Position; // 0x10
        char pad_2c[0x4];
        int32_t CorrectPanel; // 0x30
        char pad_34[0x4];
        chainsaw::GmStonePiecePuzzle::Panel* MyPanel; // 0x38
        bool isMissPanel; // 0x40
        char pad_41[0x3];
        int32_t DropItem; // 0x44
        char pad_48[0x8];
    }; // Size: 0x50

    class Frame__ {
    }; // Size: 0x0

    class RotationPoint : public chainsaw::AppObjectBase {
    public:
        chainsaw::GmStonePiecePuzzle::Frame* L_Frame; // 0x10
        chainsaw::GmStonePiecePuzzle::Frame* R_Frame; // 0x18
        chainsaw::GmStonePiecePuzzle::Frame* D_Frame; // 0x20
        via::GameObject* PointObject; // 0x28
        int32_t Rotate; // 0x30
        float RotationValue; // 0x34
    }; // Size: 0x38

    class RotationPoint__ {
    }; // Size: 0x0

    class PanelCollectParam : public chainsaw::AppObjectBase {
    public:
        class DifficultyDefinition__ {
        }; // Size: 0x0

        class DifficultyDefinition : public System::Enum {
        public:
            uint32_t value__; // 0x10
        }; // Size: 0x14

        uint32_t _DifficutyParam; // 0x10
        char pad_14[0x4];
        chainsaw::StonePiecePuzzleUserData* _UserData; // 0x18
    }; // Size: 0x20

    class PanelCollectParam__ {
    }; // Size: 0x0

    class PanelType__ {
    }; // Size: 0x0

    class __c__DisplayClass110_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmStonePiecePuzzle* __4__this; // 0x10
        chainsaw::InteractTriggerUseItem* useItemKey; // 0x18
        chainsaw::InteractTrigger* trigger; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass110_1 {
    public:
        char pad_0[0x10];
        chainsaw::InteractActionArgs* args; // 0x10
        chainsaw::GmStonePiecePuzzle::__c__DisplayClass110_0* CS___8__locals1; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass114_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmStonePiecePuzzle* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class RoutineType__ {
    }; // Size: 0x0

    class RotateType__ {
    }; // Size: 0x0

    class ActionType__ {
    }; // Size: 0x0

    class SelectButton__ {
    }; // Size: 0x0

    class PanelType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ActionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RotateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SelectButton : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* _MapName; // 0x90
    bool _DropItemFalldown_k__BackingField; // 0x98
    char pad_99[0x7];
    via::vec3 _Offset; // 0xa0
    float _UpValueY; // 0xbc
    float _MoveTimeCounter; // 0xc0
    char pad_c4[0x4];
    System::Collections::Generic::List_1_chainsaw::GmStonePiecePuzzle::Panel_* _Panels; // 0xc8
    System::Collections::Generic::List_1_chainsaw::GmStonePiecePuzzle::Frame_* _Frames; // 0xd0
    System::Collections::Generic::List_1_chainsaw::GmStonePiecePuzzle::RotationPoint_* _RotationPoints; // 0xd8
    via::GameObject* _PuzzleStandObject; // 0xe0
    chainsaw::GmStonePiecePuzzle::RotationPoint* _SelectedRotationPoint; // 0xe8
    int32_t _SelectedRotationPointIndex; // 0xf0
    int32_t _UseItem1; // 0xf4
    int32_t _UseItem2; // 0xf8
    int32_t _UseItem3; // 0xfc
    int32_t _GuidButtonType; // 0x100
    int32_t _Routine; // 0x104
    int32_t _RoutineNo; // 0x108
    int32_t _ActionType; // 0x10c
    bool _SoundCalling; // 0x110
    char pad_111[0x7];
    chainsaw::MotionJackSupplier* _JackSupplier; // 0x118
    chainsaw::CharacterContext* _User; // 0x120
    chainsaw::ClapperboardSettings* _Clapperboard; // 0x128
    chainsaw::PortrayalSettings* _Portray; // 0x130
    chainsaw::CustomManualMove* _CustomManualMove; // 0x138
    chainsaw::StonePiecePuzzleUserData* _UserData; // 0x140
    System::Collections::Generic::List_1_chainsaw::GmStonePiecePuzzle::PanelCollectParam_* _UserDataParams; // 0x148
    System::String* _LightObjName; // 0x150
    via::GameObject* _LightObj; // 0x158
    System::String* _ParentJointName; // 0x160
    via::Joint* _RotationPointJoint; // 0x168
    float _UpValue; // 0x170
    float _RollValue; // 0x174
    int32_t _RotateEaseType; // 0x178
    char pad_17c[0x4];
    via::vec3 _OldAngle; // 0x180
    char pad_19c[0x4];
    via::Joint* _ItemJoint; // 0x1a0
    char pad_1a8[0x8];
}; // Size: 0x1b0
#pragma pack(pop)
