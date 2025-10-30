#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppUserdataBase.hpp"
class System::Collections::Generic::List_1_chainsaw::DialogEmoteActionUserData::Action_;
#pragma pack(push, 1)
class chainsaw::DialogEmoteActionUserData : public chainsaw::AppUserdataBase {
public:
    class Action : public via::clr::ManagedObject {
    public:
        uint32_t _Key; // 0x10
        int32_t _MotionType; // 0x14
        int32_t _PositionType; // 0x18
        int32_t _LookAtType; // 0x1c
        via::vec3 _LookAtPosition; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class Action__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::DialogEmoteActionUserData::Action_* _SettingList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
