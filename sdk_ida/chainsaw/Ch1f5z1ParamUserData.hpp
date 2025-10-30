#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Range.hpp"
#include ".\EnemyCommonParamUserData.hpp"
class chainsaw::character::ch1f5z1::ThrowingShells__;
class System::String;
class chainsaw::character::ch1f5z1::ThrowingShellSetting__;
class via::Int3__;
class chainsaw::character::ch1f5z1::HangJoint__;
#pragma pack(push, 1)
class chainsaw::Ch1f5z1ParamUserData : public chainsaw::EnemyCommonParamUserData {
public:
    int32_t _FatalRemainLife; // 0x1b0
    char pad_1b4[0x4];
    System::String* _WeakPointConstJoint; // 0x1b8
    via::vec3 _WeakPointConstJointOffset; // 0x1c0
    float _StageBreakHPRatio00; // 0x1dc
    float _VoiceHPRatio00; // 0x1e0
    float _PlVoiceHPRatio00; // 0x1e4
    float _TaruBombShotFarBorder; // 0x1e8
    char pad_1ec[0x4];
    chainsaw::character::ch1f5z1::ThrowingShellSetting__* _ThrowingShellSettingList; // 0x1f0
    chainsaw::character::ch1f5z1::ThrowingShells__* _ThrowingSticksList; // 0x1f8
    via::Range _ThinkModeFarTimer; // 0x200
    via::Range _NearAttackMiddlePosTimer; // 0x218
    via::Range _RushAttackLRMoveTimer; // 0x230
    float _RageMoveSpeedRate; // 0x248
    float _RageAttackSpeedRate; // 0x24c
    chainsaw::character::ch1f5z1::HangJoint__* _HangJointList; // 0x250
    float _HangInterporateSpeed; // 0x258
    float _HangInterporateHighSpeed; // 0x25c
    float _HangInterporateHighSpeedB; // 0x260
    float _HangInterporateHighSpeedDamage; // 0x264
    float _HangRotateSpeed; // 0x268
    char pad_26c[0x4];
    via::Int3__* _WaitBeamList; // 0x270
    via::Int3__* _NearWaitBeamList; // 0x278
    via::Int3__* _FarWaitBeamList; // 0x280
    via::Int3__* _RushBeamList; // 0x288
    via::Int3__* _JumpAttackBeamList; // 0x290
    float _StopableBeamDistance; // 0x298
    char pad_29c[0x4];
}; // Size: 0x2a0
#pragma pack(pop)
