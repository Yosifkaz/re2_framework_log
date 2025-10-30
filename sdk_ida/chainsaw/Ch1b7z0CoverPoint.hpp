#pragma once
#include "..\via\GameObjectRef.hpp"
#include "character\ch1b7z0\SetPointClass.hpp"
#include ".\Ch1b7z0PointBase.hpp"
class chainsaw::Ch1b7z0CoverPoint;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0CoverPoint : public chainsaw::Ch1b7z0PointBase {
public:
    class CoverPointClass : public chainsaw::character::ch1b7z0::SetPointClass {
    public:
        uint32_t _CoverPointType; // 0x30
    }; // Size: 0x34

    class CoverPointClass__ {
    }; // Size: 0x0

    via::GameObjectRef _NextCoverPointObject; // 0xb0
}; // Size: 0xe0
#pragma pack(pop)
