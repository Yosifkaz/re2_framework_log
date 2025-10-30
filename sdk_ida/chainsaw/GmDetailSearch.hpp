#pragma once
#include "..\System\Enum.hpp"
#include ".\GmOMUnitBase.hpp"
class chainsaw::GmDetailSearch;
class via::GameObject;
class chainsaw::DetailSearchLightParamHolder;
class chainsaw::CharacterContext;
class chainsaw::DetailSearchModelCommonData;
class chainsaw::ClapperboardSettings;
class chainsaw::GmOptionSleep;
#pragma pack(push, 1)
class chainsaw::GmDetailSearch : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass22_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmDetailSearch* __4__this; // 0x10
        chainsaw::CharacterContext* cc; // 0x18
    }; // Size: 0x20

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::DetailSearchModelCommonData* _ModelCommonData; // 0x90
    chainsaw::DetailSearchLightParamHolder* _LightParamHolder; // 0x98
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xa0
    chainsaw::GmOptionSleep* _OptionSleep; // 0xa8
    via::GameObject* _SearchObject; // 0xb0
    int32_t _Rno; // 0xb8
    char pad_bc[0x4];
}; // Size: 0xc0
#pragma pack(pop)
