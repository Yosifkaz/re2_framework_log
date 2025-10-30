#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\GmOMUnitBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::ContextID__;
class via::GameObject;
class chainsaw::ContextID;
class via::gui::Panel;
class via::AnimationCurve;
class chainsaw::GmUnlockPuzzle;
class chainsaw::UnlockPuzzleData;
class System::Collections::Generic::List_1_chainsaw::GmUnlockPuzzle::PazzleDifficultyParam_;
class System::String;
class chainsaw::MotionJackSupplier;
class chainsaw::ClapperboardSettings;
class System::Collections::Generic::List_1_chainsaw::UnlockPuzzleData::ItemOct_;
class chainsaw::SoundContainerApp;
class via::render::Mesh;
class chainsaw::PortrayalSettings;
class via::gui::Text;
class chainsaw::MaterialParamAnimatior;
class chainsaw::SetFlagSettings;
class Data;
class chainsaw::IGmPowerSupplySource;
class HeightAndWidthItem;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::GmUnlockPuzzle : public chainsaw::GmOMUnitBase {
public:
    class PazzleDifficultyParam : public chainsaw::AppObjectBase {
    public:
        class DifficultyDefinition__ {
        }; // Size: 0x0

        class DifficultyDefinition : public System::Enum {
        public:
            uint32_t value__; // 0x10
        }; // Size: 0x14

        uint32_t _DifficutyParam; // 0x10
        char pad_14[0x4];
        chainsaw::UnlockPuzzleData* _PuzzleData; // 0x18
    }; // Size: 0x20

    class PazzleDifficultyParam__ {
    }; // Size: 0x0

    class __c__DisplayClass147_0 {
    public:
        char pad_0[0x10];
        chainsaw::ContextID* user; // 0x10
        chainsaw::GmUnlockPuzzle* __4__this; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        int32_t render; // 0x2c
    }; // Size: 0x30

    class Routine__ {
    }; // Size: 0x0

    class PowerState__ {
    }; // Size: 0x0

    class BackUpCableState__ {
    }; // Size: 0x0

    class BackUpState__ {
    }; // Size: 0x0

    class BackUpNodeState__ {
    }; // Size: 0x0

    class PuzzleDifficultyLevel__ {
    }; // Size: 0x0

    class Routine : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PowerState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PuzzleDifficultyLevel : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class BackUpCableState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class BackUpState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class BackUpNodeState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::AnimationCurve* ButtonCurve; // 0x90
    float _SwitchMoveSpeed; // 0x98
    float _IncorrectAnswerTime; // 0x9c
    float _StandbyTime; // 0xa0
    char pad_a4[0x4];
    System::Collections::Generic::List_1_chainsaw::GmUnlockPuzzle::PazzleDifficultyParam_* _UserDataParams; // 0xa8
    chainsaw::ContextID__* _NoticePause; // 0xb0
    System::String* _MapName; // 0xb8
    chainsaw::UnlockPuzzleData* _PuzzleData; // 0xc0
    int32_t _PuzzleDifficultyLevel; // 0xc8
    int32_t _PuzzleRno; // 0xcc
    int32_t _PuzzleRno0; // 0xd0
    int32_t _PowerStateNo; // 0xd4
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xd8
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xe0
    chainsaw::ContextID* _User; // 0xe8
    chainsaw::SoundContainerApp* _Snd; // 0xf0
    via::render::Mesh* _Mesh; // 0xf8
    chainsaw::PortrayalSettings* _Portrayal; // 0x100
    via::gui::Panel* _MainPanel; // 0x108
    via::gui::Panel* _PazzlePanel; // 0x110
    via::gui::Panel* _PowerPanel; // 0x118
    via::gui::Panel* _BackUpPanel; // 0x120
    via::gui::Panel* _BackUpCablePanel; // 0x128
    via::gui::Panel* _BackUpNodePanel; // 0x130
    via::gui::Text* _ProgressNum; // 0x138
    chainsaw::SetFlagSettings* _SetFlagSettings; // 0x140
    bool IsAnswer; // 0x148
    char pad_149[0x3];
    float _AnswerIntervalTime; // 0x14c
    float _AnswerIntervalTimer; // 0x150
    float _StandbyTimer; // 0x154
    float _IncorrectAnswerTimer; // 0x158
    bool _IncorrectAnswerCheck; // 0x15c
    char pad_15d[0x3];
    int32_t _ButtonIndex; // 0x160
    int32_t _PrevCenterPowerNodeState; // 0x164
    chainsaw::UnlockPuzzleData::Data* _PuzzleDataTmp; // 0x168
    System::Collections::Generic::List_1_chainsaw::UnlockPuzzleData::ItemOct_* _Items; // 0x170
    chainsaw::UnlockPuzzleData::HeightAndWidthItem* _HeightAndWidthItem; // 0x178
    chainsaw::IGmPowerSupplySource* _PowerSupplySource; // 0x180
    via::GameObject* _Switch; // 0x188
    via::Joint* _SwitchJoint; // 0x190
    int32_t _SwitchCount; // 0x198
    char pad_19c[0x4];
    via::vec3 _TargetPos; // 0x1a0
    char pad_1bc[0x4];
    via::vec3 _SwitchLeftPos; // 0x1c0
    bool _IsSwitchMove; // 0x1dc
    char pad_1dd[0x3];
    via::Joint* _ButtonJoint; // 0x1e0
    bool _ButtonPush; // 0x1e8
    char pad_1e9[0x3];
    int32_t _Rno1; // 0x1ec
    float _PushTimer; // 0x1f0
    float _PushTime; // 0x1f4
    bool _AnswerCheck; // 0x1f8
    char pad_1f9[0x7];
    via::render::Mesh* _SwitchMesh; // 0x200
    int32_t itemCount; // 0x208
    char pad_20c[0x4];
    via::GameObject* _GimmickLight; // 0x210
    chainsaw::MaterialParamAnimatior* _SwitchMatAnim; // 0x218
    int32_t _NodeCount; // 0x220
    int32_t _NodeCounter; // 0x224
    bool _IsInit; // 0x228
    char pad_229[0x3];
    int32_t updateCounter; // 0x22c
}; // Size: 0x230
#pragma pack(pop)
