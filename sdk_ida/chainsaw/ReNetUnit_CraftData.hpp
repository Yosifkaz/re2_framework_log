#pragma once
#include ".\ReNetUnitBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::Dictionary_2_System::String_chainsaw::ReNetUnit_CraftData::Unit_;
class System::String;
#pragma pack(push, 1)
class chainsaw::ReNetUnit_CraftData : public chainsaw::ReNetUnitBase {
public:
    class Unit : public chainsaw::AppObjectBase {
    public:
        System::String* Id; // 0x10
        int32_t Count; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class Unit__ {
    }; // Size: 0x0

    System::Collections::Generic::Dictionary_2_System::String_chainsaw::ReNetUnit_CraftData::Unit_* _Datas; // 0x10
}; // Size: 0x18
#pragma pack(pop)
