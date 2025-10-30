#pragma once
#include "..\System\Guid.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::MapFormInfoFlagRecoverable;
class chainsaw::MapFormInfo;
class System::Single__;
class chainsaw::MapFormInfoFlag__;
class System::Collections::Generic::List_1_chainsaw::LevelMapData::Section_;
class Section;
class System::Collections::Generic::List_1_chainsaw::MapFloorUserdata::RoomDefinition_;
class chainsaw::MapDecorationMaskData__;
#pragma pack(push, 1)
class chainsaw::MapFloorUserdata : public chainsaw::AppUserdataBase {
public:
    class ClearingColor : public chainsaw::AppObjectBase {
    public:
        float _NotDetectedColor; // 0x10
        float _DetectedColor; // 0x14
    }; // Size: 0x18

    class RoomDefinition : public chainsaw::AppObjectBase {
    public:
        class NameDefinition : public chainsaw::AppObjectBase {
        public:
            int32_t _StageId; // 0x10
            int32_t _DivID; // 0x14
            chainsaw::MapFormInfo* _OrgFormInfo; // 0x18
            int32_t _SettingType; // 0x20
            char pad_24[0x4];
            chainsaw::MapFormInfoFlag__* _ChangedFormInfoFlagList; // 0x28
            chainsaw::MapFormInfoFlagRecoverable* _ChangedFormInfoRecovarable; // 0x30
        }; // Size: 0x38

        System::Collections::Generic::List_1_chainsaw::LevelMapData::Section_* _Sections; // 0x10
        chainsaw::MapFloorUserdata::RoomDefinition::NameDefinition* _OutlineNameDefinition; // 0x18
        chainsaw::MapFloorUserdata::RoomDefinition::NameDefinition* _PlaneNameDefinition; // 0x20
        bool _HasObstacle; // 0x28
        char pad_29[0x7];
        chainsaw::MapFloorUserdata::RoomDefinition::NameDefinition* _ObstacleNameDefinition; // 0x30
    }; // Size: 0x38

    class RoomDefinition__ {
    }; // Size: 0x0

    class FloorInfo : public chainsaw::AppObjectBase {
    public:
        class __c__DisplayClass13_0 {
        public:
            char pad_0[0x10];
            chainsaw::LevelMapData::Section* Key; // 0x10
        }; // Size: 0x18

        int32_t _FloorID; // 0x10
        char pad_14[0x4];
        System::Guid _FloorName; // 0x18
    }; // Size: 0x38

    class FloorInfo__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    System::Single__* _UnderFloorAlphaList; // 0x20
    chainsaw::MapFloorUserdata::ClearingColor* _OutlineClearingColorInfo; // 0x28
    chainsaw::MapFloorUserdata::ClearingColor* _PlaneClearingColorInfo; // 0x30
    chainsaw::MapFloorUserdata::ClearingColor* _ObstacleClearingColorInfo; // 0x38
    chainsaw::MapFloorUserdata::FloorInfo__* _FloorInfoList; // 0x40
    chainsaw::MapDecorationMaskData__* _DecorationMaskList; // 0x48
}; // Size: 0x50
#pragma pack(pop)
