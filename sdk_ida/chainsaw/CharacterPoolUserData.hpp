#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::CharacterPoolUserData::Data_;
#pragma pack(push, 1)
class chainsaw::CharacterPoolUserData : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        int32_t _KindID; // 0x10
        int32_t _PoolNum; // 0x14
    }; // Size: 0x18

    class Data__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::CharacterPoolUserData::Data_* _DataList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
