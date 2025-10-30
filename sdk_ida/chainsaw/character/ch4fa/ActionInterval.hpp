#pragma once
#include "..\..\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::character::ch4fa::ActionInterval::Unit_;
#pragma pack(push, 1)
class chainsaw::character::ch4fa::ActionInterval : public chainsaw::AppObjectBase {
public:
    class Unit : public chainsaw::AppObjectBase {
    public:
        uint32_t _ActionHash_k__BackingField; // 0x10
        float _Timer_k__BackingField; // 0x14
    }; // Size: 0x18

    class Unit__ {
    }; // Size: 0x0

    class __c__DisplayClass3_0 {
    public:
        char pad_0[0x10];
        float deltaSeconds; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass4_0 {
    public:
        char pad_0[0x10];
        uint32_t actionHash; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass5_0 {
    public:
        char pad_0[0x10];
        uint32_t actionHash; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::character::ch4fa::ActionInterval::Unit_* _Units_k__BackingField; // 0x10
}; // Size: 0x18
#pragma pack(pop)
