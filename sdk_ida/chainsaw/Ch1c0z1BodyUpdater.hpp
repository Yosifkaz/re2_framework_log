#pragma once
#include ".\Ch1c0BodyUpdaterCommon.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class via::dynamics::CapsuleShape;
class chainsaw::Wp5807Updater;
#pragma pack(push, 1)
class chainsaw::Ch1c0z1BodyUpdater : public chainsaw::Ch1c0BodyUpdaterCommon {
public:
    class LeaderHeadPartsControl : public chainsaw::AppObjectBase {
    public:
        class DurableCounter : public via::clr::ManagedObject {
        public:
            int32_t _initCounter; // 0x10
            int32_t _counter; // 0x14
        }; // Size: 0x18

        class LeaderHeadEnablePartsFlag__ {
        }; // Size: 0x0

        class LeaderHeadPartsBreakCondition__ {
        }; // Size: 0x0

        class LeaderHeadEnablePartsFlag : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class LeaderHeadPartsBreakCondition : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _NowHeadEnablePartsFlag_k__BackingField; // 0x10
        int32_t _LeaderHeadPartsBreakLv_k__BackingField; // 0x14
        int32_t _MaxPartsElement_k__BackingField; // 0x18
        char pad_1c[0x4];
        chainsaw::Ch1c0z1BodyUpdater::LeaderHeadPartsControl::DurableCounter* _PartsBreakCounter_k__BackingField; // 0x20
    }; // Size: 0x28

    bool _IsExistFlailMotion; // 0x700
    bool _IsInitializedRagdoll; // 0x701
    char pad_702[0x6];
    via::dynamics::CapsuleShape* DefaultSpine2Capusle; // 0x708
}; // Size: 0x710
#pragma pack(pop)
