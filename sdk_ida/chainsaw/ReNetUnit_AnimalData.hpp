#pragma once
#include ".\ReNetUnitBase.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::ReNetUnit_AnimalData::Unit_;
#pragma pack(push, 1)
class chainsaw::ReNetUnit_AnimalData : public chainsaw::ReNetUnitBase {
public:
    class Unit : public chainsaw::AppObjectBase {
    public:
        System::String* CharaId; // 0x10
        int32_t DefeatCount; // 0x18
        int32_t CounterCount; // 0x1c
    }; // Size: 0x20

    class Unit__ {
    }; // Size: 0x0

    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::ReNetUnit_AnimalData::Unit_* _Datas; // 0x10
}; // Size: 0x18
#pragma pack(pop)
