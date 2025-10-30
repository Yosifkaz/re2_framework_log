#pragma once
#include "..\System\Nullable_1_System\Single_.hpp"
#include ".\GmGondolaRocketLauncherBehaviorTreeAction_MFSM_Base.hpp"
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::GmGondolaRocketLauncherBehaviorTreeAction_MFSM_SkipAnimationControl : public chainsaw::GmGondolaRocketLauncherBehaviorTreeAction_MFSM_Base {
public:
    float _SkipEndTime; // 0x50
    System::Nullable_1_System::Single_ _EndFrame; // 0x54
}; // Size: 0x6c
#pragma pack(pop)
