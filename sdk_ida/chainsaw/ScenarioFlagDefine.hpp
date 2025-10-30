#pragma once
#include "..\System\ValueType.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::ScenarioFlagDefine : public via::clr::ManagedObject {
public:
    class Flag : public System::ValueType {
    public:
        System::String* DataName; // 0x10
        int32_t Group; // 0x18
        int32_t Index; // 0x1c
    }; // Size: 0x20

}; // Size: 0x10
#pragma pack(pop)
