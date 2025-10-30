#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
#include "..\..\via\Color.hpp"
class System::String;
class System::Collections::Generic::List_1_chainsaw::CommandScriptLibrary::Logger::Unit_;
class chainsaw::CommandScriptLibrary::Logger;
#pragma pack(push, 1)
class chainsaw::CommandScriptLibrary::Logger : public via::clr::ManagedObject {
public:
    class Unit : public via::clr::ManagedObject {
    public:
        System::String* Text; // 0x10
        via::Color Color; // 0x18
    }; // Size: 0x2c

    class Unit__ {
    }; // Size: 0x0

    class _getUnits_d__13 {
    public:
        char pad_0[0x10];
        int32_t __1__state; // 0x10
        char pad_14[0x4];
        chainsaw::CommandScriptLibrary::Logger::Unit* __2__current; // 0x18
        int32_t __l__initialThreadId; // 0x20
        char pad_24[0x4];
        chainsaw::CommandScriptLibrary::Logger* __4__this; // 0x28
        int32_t _i_5__2; // 0x30
    }; // Size: 0x34

    System::Collections::Generic::List_1_chainsaw::CommandScriptLibrary::Logger::Unit_* _UnitList; // 0x10
    int32_t _Index; // 0x18
    char pad_1c[0x4];
}; // Size: 0x20
#pragma pack(pop)
