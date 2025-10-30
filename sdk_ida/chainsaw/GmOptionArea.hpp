#pragma once
#include ".\GmOption.hpp"
#include ".\OptionParam.hpp"
class chainsaw::VariableColliderShape__;
class chainsaw::OptionSettings_1_chainsaw::GmOptionArea::Param_;
#pragma pack(push, 1)
class chainsaw::GmOptionArea : public chainsaw::GmOption {
public:
    class Param : public chainsaw::OptionParam {
    public:
        chainsaw::VariableColliderShape__* _Area; // 0x20
    }; // Size: 0x28

    class Param__ {
    }; // Size: 0x0

    chainsaw::OptionSettings_1_chainsaw::GmOptionArea::Param_* _Params; // 0x50
}; // Size: 0x58
#pragma pack(pop)
