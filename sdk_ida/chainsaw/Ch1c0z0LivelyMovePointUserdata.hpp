#pragma once
#include "..\via\vec3.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::Ch1c0z0LivelyMovePointUserdata::LivelyMovePoints_;
class System::Collections::Generic::List_1_chainsaw::Ch1c0z0LivelyMovePointUserdata::LivelyMovePointParam_;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0LivelyMovePointUserdata : public chainsaw::AppUserdataBase {
public:
    class LivelyMovePoints : public chainsaw::AppObjectBase {
    public:
        uint32_t _PatternID; // 0x10
        char pad_14[0x4];
        System::Collections::Generic::List_1_chainsaw::Ch1c0z0LivelyMovePointUserdata::LivelyMovePointParam_* _MovePoint; // 0x18
    }; // Size: 0x20

    class LivelyMovePoints__ {
    }; // Size: 0x0

    class LivelyMovePointParam : public chainsaw::AppObjectBase {
    public:
        via::vec3 _Position; // 0x10
        char pad_2c[0x4];
    }; // Size: 0x30

    class LivelyMovePointParam__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::Ch1c0z0LivelyMovePointUserdata::LivelyMovePoints_* _MovePointParams; // 0x20
}; // Size: 0x28
#pragma pack(pop)
