#pragma once
#include ".\ReNetUnitBase.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::ReNetUnit_ObjectDestroyData::Unit_;
#pragma pack(push, 1)
class chainsaw::ReNetUnit_ObjectDestroyData : public chainsaw::ReNetUnitBase {
public:
    class Unit : public chainsaw::AppObjectBase {
    public:
        System::String* Id; // 0x10
        int32_t Count; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class Unit__ {
    }; // Size: 0x0

    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::ReNetUnit_ObjectDestroyData::Unit_* _Datas; // 0x10
}; // Size: 0x18
#pragma pack(pop)
