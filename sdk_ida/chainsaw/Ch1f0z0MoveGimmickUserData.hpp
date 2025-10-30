#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppUserdataBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f0z0MoveGimmickUserData : public chainsaw::AppUserdataBase {
public:
    class MovePointClass : public via::clr::ManagedObject {
    public:
        via::vec3 Position; // 0x10
    }; // Size: 0x2c

    class MovePointClass__ {
    }; // Size: 0x0

    class MovePointsClass : public via::clr::ManagedObject {
    public:
        chainsaw::Ch1f0z0MoveGimmickUserData::MovePointClass__* Positions; // 0x10
        bool IsLoop; // 0x18
        char pad_19[0x7];
    }; // Size: 0x20

    class MovePointsClass__ {
    }; // Size: 0x0

    chainsaw::Ch1f0z0MoveGimmickUserData::MovePointsClass__* _MovePoint; // 0x20
    float _MoveSpeed; // 0x28
    float _MoveRot; // 0x2c
    float _FallSpeed; // 0x30
    char pad_34[0x4];
}; // Size: 0x38
#pragma pack(pop)
