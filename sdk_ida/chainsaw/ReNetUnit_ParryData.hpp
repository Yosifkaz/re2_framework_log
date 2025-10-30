#pragma once
#include ".\ReNetUnitBase.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::ReNetUnit_ParryData::Unit_;
#pragma pack(push, 1)
class chainsaw::ReNetUnit_ParryData : public chainsaw::ReNetUnitBase {
public:
    class Unit : public chainsaw::AppObjectBase {
    public:
        System::String* Target; // 0x10
        System::String* ParryResult; // 0x18
        int32_t Count; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class Unit__ {
    }; // Size: 0x0

    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::ReNetUnit_ParryData::Unit_* _Datas; // 0x10
}; // Size: 0x18
#pragma pack(pop)
