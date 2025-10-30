#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f7z0BehaviorTreeAction_GrabChange : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class CastRayKey__ {
    }; // Size: 0x0

    class CastRayKey : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    System::Guid _TrackGuid_k__BackingField; // 0x28
}; // Size: 0x48
#pragma pack(pop)
