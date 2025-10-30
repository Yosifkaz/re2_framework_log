#pragma once
#include ".\Ch4faz1BehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::CharacterControllerSupporter;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::Ch4faz1BehaviorTreeAction_MFSM_Door : public chainsaw::Ch4faz1BehaviorTreeAction_MFSM_Base {
public:
    bool _EnabledConst_k__BackingField; // 0x78
    bool _EnabledCharacterController_k__BackingField; // 0x79
    bool _EnabledPressFixed_k__BackingField; // 0x7a
    char pad_7b[0x1];
    float _InterpolateTime; // 0x7c
}; // Size: 0x80
#pragma pack(pop)
