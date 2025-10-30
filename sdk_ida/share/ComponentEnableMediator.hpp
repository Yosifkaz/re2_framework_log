#pragma once
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Action_1_System::Boolean_;
class System::Collections::Generic::List_1_share::ComponentEnableMediator::RequestParam_;
class via::Component;
#pragma pack(push, 1)
class share::ComponentEnableMediator : public AppSingletonBase {
public:
    class RequestParam : public share::AppObjectBase {
    public:
        via::Component* _Target_k__BackingField; // 0x10
        bool _Enabled_k__BackingField; // 0x18
        char pad_19[0x3];
        uint32_t _Layer_k__BackingField; // 0x1c
        share::ComponentEnableMediator::ArgsParam* _Args_k__BackingField; // 0x20
    }; // Size: 0x28

    class ArgsParam : public share::AppObjectBase {
    public:
        int32_t _Phase_k__BackingField; // 0x10
        char pad_14[0x4];
        System::Action_1_System::Boolean_* AppliedEvent; // 0x18
    }; // Size: 0x20

    class RequestParam__ {
    }; // Size: 0x0

    class ArgsParam__ {
    }; // Size: 0x0

    class SetPhase__ {
    }; // Size: 0x0

    class SetPhase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_share::ComponentEnableMediator::RequestParam_* __Requested_k__BackingField; // 0x10
}; // Size: 0x18
#pragma pack(pop)
