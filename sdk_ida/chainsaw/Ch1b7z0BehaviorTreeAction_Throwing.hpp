#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0BehaviorTreeAction_Throwing : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    System::Guid _TrackGuid_k__BackingField; // 0x28
    bool _throwDistOff; // 0x48
    char pad_49[0x3];
    float _throwDistOffFrame; // 0x4c
    bool _updateDistOff; // 0x50
    char pad_51[0x7];
    via::motion::Motion* _Motion; // 0x58
}; // Size: 0x60
#pragma pack(pop)
