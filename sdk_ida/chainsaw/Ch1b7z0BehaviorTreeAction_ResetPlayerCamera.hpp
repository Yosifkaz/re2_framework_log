#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::PlayerBaseContext;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0BehaviorTreeAction_ResetPlayerCamera : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::PlayerBaseContext* _playerContext; // 0x28
    float _plAngY; // 0x30
    char pad_34[0x4];
}; // Size: 0x38
#pragma pack(pop)
