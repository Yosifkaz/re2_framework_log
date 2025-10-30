#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::Ch1f5z1BehaviorTreeAction_MFSM_InterporateHangBeam : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::Timer* _StartInterporateTimer_k__BackingField; // 0x28
    via::vec3 _StartPos; // 0x30
    char pad_4c[0x4];
    via::vec3 _StartInterporatePos; // 0x50
    char pad_6c[0x4];
    bool _IsSetNowHangBeamWithNextBeam; // 0x70
    bool _IsResetNowHangBeamAtActionEnd; // 0x71
    char pad_72[0xe];
}; // Size: 0x80
#pragma pack(pop)
