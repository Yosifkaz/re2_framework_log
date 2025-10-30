#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::EnemyActionHashListUserData : public chainsaw::AppUserdataBase {
public:
    class ActionInfo : public via::clr::ManagedObject {
    public:
        System::String* _ActionName; // 0x10
        uint32_t _ActionHash; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class ActionInfo__ {
    }; // Size: 0x0

    chainsaw::EnemyActionHashListUserData::ActionInfo__* _ActionList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
