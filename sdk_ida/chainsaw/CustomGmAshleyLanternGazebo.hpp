#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class via::render::Light;
class chainsaw::GmAshleyLantern;
class chainsaw::GmPuzzleLantern2;
#pragma pack(push, 1)
class chainsaw::CustomGmAshleyLanternGazebo : public chainsaw::AppBehaviorBase {
public:
    class Work : public chainsaw::AppObjectBase {
    public:
        via::render::Light* Light; // 0x10
        char pad_18[0x8];
        via::vec3 ColorInit; // 0x20
        char pad_3c[0x4];
        via::vec3 _ColorOld; // 0x40
    }; // Size: 0x5c

    class Work__ {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GmPuzzleLantern2* _Puzzle; // 0x50
    chainsaw::GmAshleyLantern* _Lantern; // 0x58
    chainsaw::CustomGmAshleyLanternGazebo::Work__* _Work; // 0x60
    int32_t _Routine_k__BackingField; // 0x68
    char pad_6c[0x4];
}; // Size: 0x70
#pragma pack(pop)
