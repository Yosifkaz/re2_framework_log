#pragma once
#include ".\Ch4fbz0BehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::CharacterControllerSupporter;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::Ch4fbz0BehaviorTreeAction_MFSM_Door : public chainsaw::Ch4fbz0BehaviorTreeAction_MFSM_Base {
public:
    chainsaw::CharacterControllerSupporter* _CharacterControllerSupporter_k__BackingField; // 0x60
    via::GameObject* _OwnerGameObject_k__BackingField; // 0x68
    bool _EnabledConst_k__BackingField; // 0x70
    bool _EnabledCharacterController_k__BackingField; // 0x71
    bool _EnabledPressFixed_k__BackingField; // 0x72
    char pad_73[0x1];
    float _InterpolateTime; // 0x74
}; // Size: 0x78
#pragma pack(pop)
