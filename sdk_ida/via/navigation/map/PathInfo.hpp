#pragma once
#include "..\..\LineSegment.hpp"
#include "..\..\vec3.hpp"
#include "..\..\..\System\Enum.hpp"
#include ".\NodeInfoList.hpp"
#include "..\..\clr\ManagedObject.hpp"
class via::navigation::map::NodeInfo;
#pragma pack(push, 1)
class via::navigation::map::PathInfo : public via::navigation::map::NodeInfoList {
public:
    class WallOverInfo : public via::clr::ManagedObject {
    public:
        int32_t Type; // 0x10
        char pad_14[0x4];
        via::navigation::map::NodeInfo* ConnectedNode; // 0x18
    }; // Size: 0x20

    class PathPointInfo : public via::clr::ManagedObject {
    public:
        via::navigation::map::NodeInfo* PortalNode; // 0x10
        char pad_18[0x8];
        via::vec3 PortalPos; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class PortalEdgeInfo : public via::clr::ManagedObject {
    public:
        via::LineSegment PortalEdge; // 0x10
    }; // Size: 0x4c

    class PathObjectAttribute__ {
    }; // Size: 0x0

    class DistanceType__ {
    }; // Size: 0x0

    class WallOverType__ {
    }; // Size: 0x0

    class WallOverType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DistanceType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PathObjectAttribute : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_28[0x438];
}; // Size: 0x460
#pragma pack(pop)
