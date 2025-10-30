#pragma once
#include "..\via\Float4.hpp"
#include "..\via\Range.hpp"
#include "..\via\Size.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::GuiUVInfo;
class System::String;
class chainsaw::MapItemScaleUserdata;
class chainsaw::MapControlTreasureMapInfo;
class chainsaw::MapChapterMapSceneUserdata;
class chainsaw::MapGimmickDropItemPairTableUserdata;
#pragma pack(push, 1)
class chainsaw::MapControlUserdata : public chainsaw::AppUserdataBase {
public:
    class FileInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::GuiUVInfo* _QuestFileNotCompleteUV; // 0x10
        chainsaw::GuiUVInfo* _QuestFileCompleteUV; // 0x18
    }; // Size: 0x20

    class DoorColor : public chainsaw::AppObjectBase {
    public:
        int32_t _Status; // 0x10
        via::Float4 _Color; // 0x14
    }; // Size: 0x34

    class DoorColor__ {
    }; // Size: 0x0

    class DoorInfo : public chainsaw::AppObjectBase {
    public:
        System::String* _Name; // 0x10
        float _DoorWidth; // 0x18
        float _DoorThickness; // 0x1c
        int32_t _controlPoint; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class DoorInfo__ {
    }; // Size: 0x0

    class AreaSetting : public chainsaw::AppObjectBase {
    public:
        class IconScaleSetting : public chainsaw::AppObjectBase {
        public:
            int32_t _ScaleType; // 0x10
            via::Range _ScaleIconRange; // 0x14
        }; // Size: 0x2c

        class IconScaleSetting__ {
        }; // Size: 0x0

        class MapMoveSetting : public chainsaw::AppObjectBase {
        public:
            via::Range _MoveLimitRange_X; // 0x10
            char pad_28[0x4];
            via::Range _MoveSpeedRangePad; // 0x2c
            char pad_44[0x10];
        }; // Size: 0x54

        class __c__DisplayClass49_0 {
        public:
            char pad_0[0x10];
            int32_t scaleType; // 0x10
        }; // Size: 0x14

        chainsaw::MapItemScaleUserdata* _ItemScale; // 0x10
        int32_t _SceneID; // 0x18
        int32_t _ScaleEaseType; // 0x1c
        via::Range _ScaleRange; // 0x20
        chainsaw::MapControlUserdata::AreaSetting::IconScaleSetting__* _IconScaleSettings; // 0x38
        chainsaw::MapControlUserdata::AreaSetting::MapMoveSetting* _MoveSetting; // 0x40
    }; // Size: 0x48

    class AreaSetting__ {
    }; // Size: 0x0

    class __c__DisplayClass60_0 {
    public:
        char pad_0[0x10];
        int32_t id; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass62_0 {
    public:
        char pad_0[0x10];
        System::String* targetName; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass63_0 {
    public:
        char pad_0[0x10];
        int32_t s; // 0x10
    }; // Size: 0x14

    bool _IsVerticalReverseLStickInput; // 0x20
    bool _IsLRReverseEnable; // 0x21
    bool _IsHorizontalReverseLStickInput; // 0x22
    bool _IsVerticalReversePad; // 0x23
    bool _IsHorizontalReversePad; // 0x24
    char pad_25[0x3];
    via::Size _ObjectiveIconOutsideRectScale; // 0x28
    chainsaw::MapControlUserdata::FileInfo* _File; // 0x40
    chainsaw::MapControlUserdata::DoorColor__* _DoorColors; // 0x48
    chainsaw::MapControlUserdata::DoorInfo__* _DoorSettings; // 0x50
    chainsaw::MapControlUserdata::AreaSetting__* _AreaSettings; // 0x58
    chainsaw::MapChapterMapSceneUserdata* _chapterMapSceneUserdata; // 0x60
    chainsaw::MapGimmickDropItemPairTableUserdata* _GimmickDropItemPairsUserdata; // 0x68
}; // Size: 0x70
#pragma pack(pop)
