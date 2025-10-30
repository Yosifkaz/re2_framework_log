#pragma once
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::String;
class Rule;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::PortrayalSettingSelecter : public chainsaw::AppBehaviorBase {
public:
    class Param : public via::clr::ManagedObject {
    public:
        System::String* _PortrayalKey; // 0x10
        chainsaw::GeneralConditions::Rule* _Rule; // 0x18
    }; // Size: 0x20

    class Param__ {
    }; // Size: 0x0

    class ParamGroup : public via::clr::ManagedObject {
    public:
        chainsaw::PortrayalSettingSelecter::Param__* _Params; // 0x10
        System::String* _GroupKey; // 0x18
        uint32_t _GroupHash; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class ParamGroup__ {
    }; // Size: 0x0

    class __c__DisplayClass9_0 {
    public:
        char pad_0[0x10];
        uint32_t hash; // 0x10
    }; // Size: 0x14

    chainsaw::PortrayalSettingSelecter::ParamGroup__* _ParamGroups; // 0x50
    chainsaw::PortrayalSettings* _Portrayal; // 0x58
}; // Size: 0x60
#pragma pack(pop)
