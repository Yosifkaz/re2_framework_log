#pragma once
#include "..\AppUserdataBase.hpp"
#include "..\AppObjectBase.hpp"
class System::String;
class chainsaw::character::ConditionBase;
#pragma pack(push, 1)
class chainsaw::character::ActionGroupTableUserData : public chainsaw::AppUserdataBase {
public:
    class GroupData : public chainsaw::AppObjectBase {
    public:
        System::String* _GroupName; // 0x10
        uint32_t _GroupHash; // 0x18
        char pad_1c[0x4];
        chainsaw::character::ConditionBase* _Condition; // 0x20
        bool _Uncondition; // 0x28
        char pad_29[0x7];
    }; // Size: 0x30

    class GroupData__ {
    }; // Size: 0x0

    class Data : public chainsaw::AppObjectBase {
    public:
        System::String* _Name; // 0x10
        uint32_t _Hash; // 0x18
        char pad_1c[0x4];
        chainsaw::character::ActionGroupTableUserData::GroupData__* _GroupList; // 0x20
    }; // Size: 0x28

    class Data__ {
    }; // Size: 0x0

    chainsaw::character::ActionGroupTableUserData::Data__* _DataList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
