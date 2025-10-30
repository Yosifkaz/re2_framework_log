#pragma once
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::navigation::ObstacleUnitData;
class System::Collections::Generic::List_1_chainsaw::NavigationObstacleController_;
#pragma pack(push, 1)
class chainsaw::NavigationObstacleGenerator : public chainsaw::AppBehaviorBase {
public:
    class __c {
    }; // Size: 0x0

    class GenerateType__ {
    }; // Size: 0x0

    class GenerateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::navigation::ObstacleUnitData* _ObstacleUnitData; // 0x50
    int32_t _Type; // 0x58
    bool _IsNoMoveNoGenerate; // 0x5c
    char pad_5d[0x3];
    float __IntervalTimer_k__BackingField; // 0x60
    char pad_64[0x4];
    System::Collections::Generic::List_1_chainsaw::NavigationObstacleController_* _ObstacleList; // 0x68
    via::vec3 __PreviousPos_k__BackingField; // 0x70
}; // Size: 0x8c
#pragma pack(pop)
