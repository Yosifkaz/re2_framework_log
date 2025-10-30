#pragma once
#include "..\via\AABB.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\via\OBB.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\System\Enum.hpp"
class System::Guid__;
class chainsaw::StageIdentifier;
#pragma pack(push, 1)
class chainsaw::StageAreaInfo : public chainsaw::AppUserdataBase {
public:
    class StageAreaSetting__ {
    }; // Size: 0x0

    class StageAreaSetting : public via::clr::ManagedObject {
    public:
        class PriorityType__ {
        }; // Size: 0x0

        class ShapeType__ {
        }; // Size: 0x0

        class ShapeType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class PriorityType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        chainsaw::StageIdentifier* _Identifier; // 0x10
        int32_t _Shape; // 0x18
        char pad_1c[0x4];
        via::AABB _Space; // 0x20
        char pad_5c[0x34];
        int32_t _Priority; // 0x90
        char pad_94[0x4];
        System::Guid__* _Flags; // 0x98
        char pad_a0[0xc];
    }; // Size: 0xac

    chainsaw::StageAreaInfo::StageAreaSetting__* _StageAreaSettingList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
