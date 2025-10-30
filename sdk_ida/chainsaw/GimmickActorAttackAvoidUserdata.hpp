#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::GimmickActorAttackAvoidUserdata : public chainsaw::AppUserdataBase {
public:
    class AttackAvoidData : public via::clr::ManagedObject {
    public:
        bool _AvoidEnable; // 0x10
        char pad_11[0x3];
        float _Seconds; // 0x14
    }; // Size: 0x18

    class AttackAvoidData__ {
    }; // Size: 0x0

    chainsaw::GimmickActorAttackAvoidUserdata::AttackAvoidData__* _AttackAvoidDataList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
