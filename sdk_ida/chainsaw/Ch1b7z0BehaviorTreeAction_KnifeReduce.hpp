#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1b7z0BehaviorTreeAction_KnifeReduce : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    bool UseSequence; // 0x28
    bool _Executed; // 0x29
    char pad_2a[0x6];
    System::Guid _TrackGuid_k__BackingField; // 0x30
}; // Size: 0x50
#pragma pack(pop)
