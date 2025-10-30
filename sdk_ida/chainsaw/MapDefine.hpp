#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::MapDefine : public via::clr::ManagedObject {
public:
    class MapSceneID__ {
    }; // Size: 0x0

    class TerrainChangeInfoRecoverableID__ {
    }; // Size: 0x0

    class MapDecorationMaskID : public chainsaw::AppObjectBase {
    public:
        int32_t _ID; // 0x10
    }; // Size: 0x14

    class MapDecorationMaskID__ {
    }; // Size: 0x0

    class MapFloorID__ {
    }; // Size: 0x0

    class MapGlobalTargetAreaChangeEventResult : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class __c {
    }; // Size: 0x0

    class MapGuiDrawParts__ {
    }; // Size: 0x0

    class MapGuiFlagAttribute__ {
    }; // Size: 0x0

    class MapFloorGroup__ {
    }; // Size: 0x0

    class IconType__ {
    }; // Size: 0x0

    class IconScaleType__ {
    }; // Size: 0x0

    class MapAngleFix__ {
    }; // Size: 0x0

    class MapObjectiveLevel__ {
    }; // Size: 0x0

    class MapObjectiveAppearance__ {
    }; // Size: 0x0

    class ClearingStatus__ {
    }; // Size: 0x0

    class DoorStatus__ {
    }; // Size: 0x0

    class ShutterStatus__ {
    }; // Size: 0x0

    class TreasureState__ {
    }; // Size: 0x0

    class TreasureFoundReason__ {
    }; // Size: 0x0

    class ItemIconType__ {
    }; // Size: 0x0

    class SpecialTreasureFlag__ {
    }; // Size: 0x0

    class TerrainChangeInfoSettingType__ {
    }; // Size: 0x0

    class MapSceneID : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TerrainChangeInfoRecoverableID : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MapGuiFlagAttribute : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class ClearingStatus : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class IconType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MapGuiDrawParts : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TerrainChangeInfoSettingType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MapAngleFix : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class IconScaleType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DoorStatus : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ItemIconType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TreasureState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SpecialTreasureFlag : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MapObjectiveLevel : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MapObjectiveAppearance : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ShutterStatus : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MapFloorGroup : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MapFloorID : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TreasureFoundReason : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
