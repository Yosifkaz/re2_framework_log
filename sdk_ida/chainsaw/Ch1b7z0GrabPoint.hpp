#pragma once
#include "..\via\GameObjectRef.hpp"
#include "character\ch1b7z0\SetPointClass.hpp"
#include ".\Ch1b7z0PointBase.hpp"
class chainsaw::Ch1f7z0BrokeWallPoint;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0GrabPoint : public chainsaw::Ch1b7z0PointBase {
public:
    class GrabPointClass : public chainsaw::character::ch1b7z0::SetPointClass {
    }; // Size: 0x30

    class GrabPointClass__ {
    }; // Size: 0x0

    via::GameObjectRef _PairObject; // 0xb0
}; // Size: 0xe0
#pragma pack(pop)
