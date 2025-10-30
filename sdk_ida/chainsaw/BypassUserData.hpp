#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppUserdataBase.hpp"
class System::Collections::Generic::List_1_chainsaw::BypassUserData::StaticBypass_;
class System::Collections::Generic::List_1_chainsaw::BypassUserData::DynamicBypass_;
class System::Collections::Generic::List_1_chainsaw::BypassUserData::BypassSwitch_;
#pragma pack(push, 1)
class chainsaw::BypassUserData : public chainsaw::AppUserdataBase {
public:
    class CableCell : public via::clr::ManagedObject {
    public:
        int32_t _CableIndex; // 0x10
        int32_t _CellIndex; // 0x14
    }; // Size: 0x18

    class StaticBypass : public via::clr::ManagedObject {
    public:
        chainsaw::BypassUserData::CableCell* _CableCellA; // 0x10
        chainsaw::BypassUserData::CableCell* _CableCellB; // 0x18
    }; // Size: 0x20

    class StaticBypass__ {
    }; // Size: 0x0

    class DynamicBypass : public chainsaw::BypassUserData::StaticBypass {
    public:
        bool _IsEnable; // 0x20
    }; // Size: 0x21

    class DynamicBypass__ {
    }; // Size: 0x0

    class Bypasses : public via::clr::ManagedObject {
    public:
        System::Collections::Generic::List_1_chainsaw::BypassUserData::StaticBypass_* _StaticBypasses; // 0x10
        System::Collections::Generic::List_1_chainsaw::BypassUserData::DynamicBypass_* _DynamicBypasses; // 0x18
    }; // Size: 0x20

    class BypassSwitch : public via::clr::ManagedObject {
    public:
        bool _IsEnable; // 0x10
    }; // Size: 0x11

    class BypassSwitch__ {
    }; // Size: 0x0

    class ClearColor : public via::clr::ManagedObject {
    public:
        int32_t _ClearIndex; // 0x10
    }; // Size: 0x14

    class ClearColor__ {
    }; // Size: 0x0

    chainsaw::BypassUserData::Bypasses* _Bypasses; // 0x20
    System::Collections::Generic::List_1_chainsaw::BypassUserData::BypassSwitch_* BypassSwitches; // 0x28
    chainsaw::BypassUserData::ClearColor__* clearColors; // 0x30
}; // Size: 0x38
#pragma pack(pop)
