#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class System::Action_1_System::Boolean_;
class chainsaw::RENETScrollDialogFlow;
#pragma pack(push, 1)
class chainsaw::RENETScrollDialogFlow : public chainsaw::AppObjectBase {
public:
    class OpenParam : public via::clr::ManagedObject {
    public:
        System::Action_1_System::Boolean_* CallBackAllClosed; // 0x10
        int32_t OpenType; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class UpdateCheck : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class __c__DisplayClass24_0 {
    public:
        char pad_0[0x10];
        int32_t optionId; // 0x10
        char pad_14[0x4];
        chainsaw::RENETScrollDialogFlow* __4__this; // 0x18
    }; // Size: 0x20

    class Phase__ {
    }; // Size: 0x0

    class OpenType__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class OpenType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x10
    int32_t AfterSuccessUpdateCheckPhase; // 0x14
    chainsaw::RENETScrollDialogFlow::OpenParam* _OpenParam; // 0x18
    System::Guid _DialogMsg; // 0x20
}; // Size: 0x40
#pragma pack(pop)
