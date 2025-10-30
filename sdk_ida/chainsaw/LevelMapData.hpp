#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Range.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmContextLadder;
class chainsaw::GmContextReadFile;
class chainsaw::GmContextLockParam;
class System::String;
class chainsaw::DropItemContext;
class chainsaw::GimmickContext;
class Point;
class MapFloorID__;
class StratumBool__;
#pragma pack(push, 1)
class chainsaw::LevelMapData : public via::clr::ManagedObject {
public:
    class Section : public chainsaw::AppObjectBase {
    public:
        int32_t ID; // 0x10
        int32_t Group; // 0x14
    }; // Size: 0x18

    class Point : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class PointMessage : public chainsaw::LevelMapData::Point {
    }; // Size: 0x10

    class Section__ {
    }; // Size: 0x0

    class PointFile : public chainsaw::LevelMapData::Point {
    public:
        chainsaw::GmContextReadFile* Context; // 0x10
        chainsaw::LevelMapData::Section* _Section; // 0x18
    }; // Size: 0x20

    class PointItem : public chainsaw::LevelMapData::Point {
    public:
        chainsaw::DropItemContext* Context; // 0x10
    }; // Size: 0x18

    class GimmickInfo : public chainsaw::AppObjectBase {
    public:
        System::String* KeyName; // 0x10
        System::Guid MessageID; // 0x18
    }; // Size: 0x38

    class PointGimmick : public chainsaw::LevelMapData::PointMessage {
    public:
        chainsaw::GimmickContext* Context; // 0x10
    }; // Size: 0x18

    class GateInfo : public chainsaw::AppObjectBase {
    public:
        System::String* KeyName; // 0x10
        System::Guid MessageID; // 0x18
    }; // Size: 0x38

    class PointGate : public chainsaw::LevelMapData::Point {
    public:
        class GateType__ {
        }; // Size: 0x0

        class GateType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        chainsaw::GmContextLockParam* Context; // 0x10
        chainsaw::LevelMapData::GateInfo* ExInfo; // 0x18
        chainsaw::LevelMapData::Section__* _Sections; // 0x20
    }; // Size: 0x28

    class PointLadder : public chainsaw::LevelMapData::Point {
    public:
        chainsaw::GmContextLadder* Context; // 0x10
        chainsaw::GmContextLadder::StaticDataLadder::Point* Point; // 0x18
        chainsaw::LevelMapData::Section* _Section; // 0x20
    }; // Size: 0x28

    class PointText : public chainsaw::LevelMapData::PointMessage {
    public:
        int32_t _IconType; // 0x10
        int32_t Stage; // 0x14
        char pad_18[0x8];
        via::vec3 Position; // 0x20
        char pad_3c[0x4];
        System::Guid MessageID; // 0x40
    }; // Size: 0x60

    class PointText__ {
    }; // Size: 0x0

    class GimmickInfo__ {
    }; // Size: 0x0

    class SectionPart : public chainsaw::AppObjectBase {
    public:
        class RangeType__ {
        }; // Size: 0x0

        class RangeType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t Type; // 0x10
        via::Range Range; // 0x14
    }; // Size: 0x2c

    class SectionPart__ {
    }; // Size: 0x0

    class SectionGroup : public chainsaw::AppObjectBase {
    public:
        int32_t Logic; // 0x10
        char pad_14[0x4];
        chainsaw::LevelMapData::SectionPart__* Parts; // 0x18
    }; // Size: 0x20

    class SectionGroup__ {
    }; // Size: 0x0

    class SectionInfo : public chainsaw::AppObjectBase {
    public:
        int32_t ID; // 0x10
        char pad_14[0x4];
        chainsaw::LevelMapData::SectionGroup__* Groups; // 0x18
    }; // Size: 0x20

    class SectionInfo__ {
    }; // Size: 0x0

    class SectionName : public chainsaw::AppObjectBase {
    public:
        System::Guid MessageID; // 0x10
        via::vec3 Position; // 0x30
    }; // Size: 0x4c

    class SectionName__ {
    }; // Size: 0x0

    class GateInfo__ {
    }; // Size: 0x0

    class PointGimmick__ {
    }; // Size: 0x0

    class PointGate__ {
    }; // Size: 0x0

    class PointLadder__ {
    }; // Size: 0x0

    class PointItem__ {
    }; // Size: 0x0

    class PointFile__ {
    }; // Size: 0x0

    class SectionGroup____ {
    }; // Size: 0x0

    class PointItemSub : public chainsaw::LevelMapData::PointItem {
    }; // Size: 0x18

}; // Size: 0x10
#pragma pack(pop)
