#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#include ".\AppBehaviorBase.hpp"
class System::String;
class chainsaw::SequenceTrackUpdater;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::CustomGmSequencePortCall : public chainsaw::AppBehaviorBase {
public:
    class SeqPortPair : public chainsaw::AppObjectBase {
    public:
        System::String* _SeqKey; // 0x10
        System::String* _PortKey; // 0x18
    }; // Size: 0x20

    class SeqPortPair__ {
    }; // Size: 0x0

    chainsaw::PortrayalSettings* _Port; // 0x50
    System::Guid _SeqHandle; // 0x58
}; // Size: 0x78
#pragma pack(pop)
