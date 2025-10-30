#pragma once
#include ".\AppObjectBase.hpp"
class via::userdata::UserVariablesHub;
class via::userdata::Variable;
#pragma pack(push, 1)
class chainsaw::Accessor_ch2a7z0MFSMUserVariables : public chainsaw::AppObjectBase {
public:
    class __c__DisplayClass10_0 {
    public:
        char pad_0[0x10];
        via::userdata::UserVariablesHub* hub; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass10_1 {
    public:
        char pad_0[0x10];
        int32_t i; // 0x10
    }; // Size: 0x14

    via::userdata::UserVariablesHub* _Hub_k__BackingField; // 0x10
    via::userdata::Variable* _MotionVariationID; // 0x18
}; // Size: 0x20
#pragma pack(pop)
