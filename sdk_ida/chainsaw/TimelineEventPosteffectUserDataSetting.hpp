#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::TimelineEventPosteffectFillters;
class chainsaw::posteffect::EventLayer;
class via::GameObjectRef__;
class System::Collections::Generic::List_1_chainsaw::TimelineEventPostUserDataGroup_;
#pragma pack(push, 1)
class chainsaw::TimelineEventPosteffectUserDataSetting : public chainsaw::AppBehaviorBase {
public:
    class Work : public via::clr::ManagedObject {
    public:
        class Phase__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _Phase; // 0x10
        char pad_14[0x4];
        chainsaw::TimelineEventPosteffectFillters* _EventFillters; // 0x18
        chainsaw::TimelineEventPosteffectFillters* _ZoneFillters; // 0x20
    }; // Size: 0x28

    class IndexEnum__ {
    }; // Size: 0x0

    class IndexEnum : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _EventID; // 0x50
    char pad_54[0x4];
    System::Collections::Generic::List_1_chainsaw::TimelineEventPostUserDataGroup_* _AutoGroupList; // 0x58
    int32_t AutoIndex; // 0x60
    bool IsUpdate; // 0x64
    char pad_65[0x3];
    int32_t _ApplyZoneIndex; // 0x68
    char pad_6c[0x4];
    via::GameObjectRef__* _ZoneObjectArray; // 0x70
    bool _IsApplyZoneFirstFrame; // 0x78
    bool _IsApplyDataFirstFrame; // 0x79
    char pad_7a[0x6];
    chainsaw::posteffect::EventLayer* _EventLayer; // 0x80
    chainsaw::TimelineEventPosteffectFillters* _EventFillters; // 0x88
    bool _IsUseUserData; // 0x90
    char pad_91[0x7];
    chainsaw::TimelineEventPosteffectUserDataSetting::Work* _Work; // 0x98
    bool _IsRequestZoneNextFrame; // 0xa0
    char pad_a1[0x3];
    uint32_t _ZoneLayerUserParamFlagsOnFirstFrame; // 0xa4
    uint32_t _UserDataUserParamFlagsOnFirstFrame; // 0xa8
    char pad_ac[0x4];
}; // Size: 0xb0
#pragma pack(pop)
