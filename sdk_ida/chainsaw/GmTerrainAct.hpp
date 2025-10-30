#pragma once
#include ".\GmTerrainActBase.hpp"
class chainsaw::GmTerrainAct;
class System::Action_1_System::Boolean_;
class via::GameObject;
class System::Int32__;
#pragma pack(push, 1)
class chainsaw::GmTerrainAct : public chainsaw::GmTerrainActBase {
public:
    class __c__DisplayClass10_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmTerrainAct* __4__this; // 0x10
        via::GameObject* user; // 0x18
        System::Action_1_System::Boolean_* result; // 0x20
    }; // Size: 0x28

    int32_t _IsNpcInCol; // 0x120
    char pad_124[0x4];
}; // Size: 0x128
#pragma pack(pop)
