#pragma once
#include "..\via\clr\ManagedObject.hpp"
class System::Single__;
#pragma pack(push, 1)
class chainsaw::CubicSplineInterpolation : public via::clr::ManagedObject {
public:
    class Param : public via::clr::ManagedObject {
    public:
        System::Single__* _A_k__BackingField; // 0x10
        System::Single__* _B_k__BackingField; // 0x18
        System::Single__* _C_k__BackingField; // 0x20
        System::Single__* _D_k__BackingField; // 0x28
    }; // Size: 0x30

}; // Size: 0x10
#pragma pack(pop)
