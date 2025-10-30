#pragma once
#include "..\..\..\System\MulticastDelegate.hpp"
#include "..\..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::effect::script::EPVSoundHelper : public via::clr::ManagedObject {
public:
    class Handle_EPVSoundTrigger : public System::MulticastDelegate {
    }; // Size: 0x10

    via::effect::script::EPVSoundHelper::Handle_EPVSoundTrigger* _SoundTrigger_k__BackingField; // 0x10
    via::effect::script::EPVSoundHelper::Handle_EPVSoundTrigger* _SoundStopTrigger_k__BackingField; // 0x18
}; // Size: 0x20
#pragma pack(pop)
