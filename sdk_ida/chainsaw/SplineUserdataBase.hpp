#pragma once
#include "..\via\mat4.hpp"
#include "..\via\vec3.hpp"
#include "..\via\GameObjectRef.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\ValueType.hpp"
class System::Collections::Generic::List_1_chainsaw::SplineUserdataBase::Octree::Node_;
class System::Collections::Generic::List_1_System::Int32_;
class System::Collections::Generic::List_1_chainsaw::SplineUserdataBase::WayPoint_;
class System::Collections::Generic::List_1_chainsaw::SplinePointBase_;
class System::Collections::Generic::List_1_chainsaw::SplineUserdataBase::WayDirection_;
class System::Collections::Generic::List_1_chainsaw::SplineUserdataBase::Octree::SegmentInfo_;
class System::Collections::Generic::List_1_chainsaw::SplineUserdataBase::SegmentHint_;
#pragma pack(push, 1)
class chainsaw::SplineUserdataBase : public chainsaw::AppUserdataBase {
public:
    class WayPoint : public chainsaw::AppObjectBase {
    public:
        float t; // 0x10
        char pad_14[0xc];
        via::vec3 position; // 0x20
        char pad_3c[0x10];
    }; // Size: 0x4c

    class WayPoint__ {
    }; // Size: 0x0

    class WayDirection : public chainsaw::AppObjectBase {
    public:
        via::vec3 tangent; // 0x10
        char pad_2c[0x4];
    }; // Size: 0x30

    class WayDirection__ {
    }; // Size: 0x0

    class SegmentHint : public chainsaw::AppObjectBase {
    public:
        System::Collections::Generic::List_1_chainsaw::SplineUserdataBase::WayPoint_* WayPoints; // 0x10
        System::Collections::Generic::List_1_chainsaw::SplineUserdataBase::WayDirection_* WayDirections; // 0x18
    }; // Size: 0x20

    class SegmentHint__ {
    }; // Size: 0x0

    class Octree : public chainsaw::AppObjectBase {
    public:
        class SegmentInfo : public chainsaw::AppObjectBase {
        public:
            uint32_t Index; // 0x10
        }; // Size: 0x14

        class SegmentInfo__ {
        }; // Size: 0x0

        class Node : public chainsaw::AppObjectBase {
        public:
            uint32_t hierarchy; // 0x10
            uint32_t morton; // 0x14
            System::Collections::Generic::List_1_System::Int32_* children; // 0x18
            System::Collections::Generic::List_1_chainsaw::SplineUserdataBase::Octree::SegmentInfo_* segmentInfos; // 0x20
        }; // Size: 0x28

        class Node__ {
        }; // Size: 0x0

        System::Collections::Generic::List_1_chainsaw::SplineUserdataBase::Octree::Node_* NodeList; // 0x10
        char pad_18[0x8];
        via::vec3 _boundmin; // 0x20
        char pad_3c[0x4];
        via::vec3 _boundsize; // 0x40
        char pad_5c[0x4];
        via::vec3 _posCoefficient; // 0x60
    }; // Size: 0x7c

    class SegmentDetailResult : public System::ValueType {
    public:
        int32_t interpType; // 0x10
        char pad_14[0xc];
        via::vec3 p0; // 0x20
        char pad_3c[0x4];
        float t0; // 0x40
        float t1; // 0x44
        chainsaw::SplineUserdataBase::WayDirection* dir; // 0x48
        via::vec3 hv0; // 0x50
        char pad_6c[0x10];
    }; // Size: 0x7c

    via::GameObjectRef _EditMaster_k__BackingField; // 0x20
    via::mat4 _PivotMatrix; // 0x50
    char pad_a0[0x30];
    bool _IsLoop; // 0xd0
    char pad_d1[0x3];
    float _TotalDistance; // 0xd4
    System::Collections::Generic::List_1_chainsaw::SplinePointBase_* _Points; // 0xd8
    System::Collections::Generic::List_1_chainsaw::SplineUserdataBase::SegmentHint_* _Hint; // 0xe0
    chainsaw::SplineUserdataBase::Octree* _Octree; // 0xe8
}; // Size: 0xf0
#pragma pack(pop)
