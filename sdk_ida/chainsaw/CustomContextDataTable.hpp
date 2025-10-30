#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class StaticData;
class chainsaw::ContextID;
class System::String;
#pragma pack(push, 1)
class chainsaw::CustomContextDataTable : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        chainsaw::ContextID* ID; // 0x10
        chainsaw::CustomContext::StaticData* Static; // 0x18
        System::String* ContextType; // 0x20
    }; // Size: 0x28

    class Data__ {
    }; // Size: 0x0

    chainsaw::CustomContextDataTable::Data__* Datas; // 0x20
}; // Size: 0x28
#pragma pack(pop)
