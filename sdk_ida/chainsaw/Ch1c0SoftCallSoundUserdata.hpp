#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0SoftCallSoundUserdata : public chainsaw::AppUserdataBase {
public:
    class VoiceLinkInfo : public chainsaw::AppObjectBase {
    public:
        int32_t _LinkType; // 0x10
        float _VoiceLinkWaitTime; // 0x14
        int32_t _LinkTarget; // 0x18
    }; // Size: 0x1c

    class DataCore : public via::clr::ManagedObject {
    public:
        int32_t _TriggerType; // 0x10
        uint32_t _KeyNameHash; // 0x14
        bool _IsSettingLinkVoice; // 0x18
        char pad_19[0x7];
        chainsaw::Ch1c0SoftCallSoundUserdata::VoiceLinkInfo* _VoiceLinkData; // 0x20
    }; // Size: 0x28

    class DataCore__ {
    }; // Size: 0x0

    class TriggerType__ {
    }; // Size: 0x0

    class VoiceLinkType__ {
    }; // Size: 0x0

    class VoiceLinkTargetType__ {
    }; // Size: 0x0

    class TriggerType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class VoiceLinkType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class VoiceLinkTargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Ch1c0SoftCallSoundUserdata::DataCore__* _DataArray; // 0x20
}; // Size: 0x28
#pragma pack(pop)
