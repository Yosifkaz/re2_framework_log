#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
class via::GameObject;
class via::motion::MotionFsm2;
class chainsaw::CharacterContext;
class chainsaw::SequenceTrackUpdater;
class UnlockParam;
class chainsaw::ContextID;
class chainsaw::GmGoAlongIfThereIsNPC;
class chainsaw::MotionJackSupplierAutoWalk;
class chainsaw::MotionJackSupplier;
class chainsaw::ClapperboardSettings;
class chainsaw::PortrayalSettings;
class chainsaw::SoundContainerApp;
#pragma pack(push, 1)
class chainsaw::GmGoAlongIfThereIsNPC : public chainsaw::GmOMUnitBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass63_0 {
    public:
        char pad_0[0x10];
        via::GameObject* body; // 0x10
        chainsaw::GmGoAlongIfThereIsNPC* __4__this; // 0x18
        chainsaw::ContextID* user; // 0x20
        int32_t sleep; // 0x28
        bool isnpc; // 0x2c
        char pad_2d[0x3];
        chainsaw::SequenceTrackUpdater* seq; // 0x30
        System::Guid seq_handle; // 0x38
    }; // Size: 0x58

    float _MoveAccel; // 0x90
    int32_t _StageA; // 0x94
    int32_t _StageB; // 0x98
    char pad_9c[0x4];
    via::vec3 _PositionB; // 0xa0
    char pad_bc[0x4];
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0xc0
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xc8
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xd0
    chainsaw::PortrayalSettings* _Portrayal; // 0xd8
    via::motion::MotionFsm2* _MotFsm; // 0xe0
    chainsaw::SoundContainerApp* _Snd; // 0xe8
    via::vec3 _PositionA; // 0xf0
    char pad_10c[0x4];
    int32_t _Done; // 0x110
    int32_t _Ready; // 0x114
    int32_t _Wait; // 0x118
    int32_t _CurPoint; // 0x11c
    bool _MoveStart; // 0x120
    char pad_121[0x3];
    float _MoveSpeed; // 0x124
    float _MoveCnt; // 0x128
    int32_t _ReqStage; // 0x12c
    bool _EndSkipUI; // 0x130
    bool _IsInputSkip; // 0x131
    char pad_132[0x2];
    float _LoadingTimer; // 0x134
    bool _NeedLoading; // 0x138
    char pad_139[0x7];
    chainsaw::OccupiedMediator::UnlockParam* _Unlock; // 0x140
    bool _HasFade; // 0x148
    char pad_149[0x3];
    int32_t _Rno0; // 0x14c
    int32_t _Rno1_k__BackingField; // 0x150
    float _PulleyRate; // 0x154
    char pad_158[0x8];
}; // Size: 0x160
#pragma pack(pop)
