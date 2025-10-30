#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class System::Collections::Generic::List_1_chainsaw::CustomLevel_FlagTimer::SetFlagParam_;
class Param;
#pragma pack(push, 1)
class chainsaw::CustomLevel_FlagTimer : public chainsaw::AppBehaviorBase {
public:
    class SetFlagParam : public chainsaw::AppObjectBase {
    public:
        System::Guid _Flag; // 0x10
    }; // Size: 0x30

    class SetFlagParam__ {
    }; // Size: 0x0

    class State__ {
    }; // Size: 0x0

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::CustomLevel_FlagTimer::SetFlagParam_* _SetFlagParams; // 0x50
    float _CountTime; // 0x58
    int32_t _CurrentState; // 0x5c
    chainsaw::CheckFlagSettings::Param* _StartFlag; // 0x60
    chainsaw::CheckFlagSettings::Param* _SkipFlag; // 0x68
    chainsaw::CheckFlagSettings::Param* _EndFlag; // 0x70
}; // Size: 0x78
#pragma pack(pop)
