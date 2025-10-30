#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmAttachWindowBoard;
class chainsaw::InteractTriggerUseItem;
class chainsaw::GmWindowBoard;
class System::Action_1_chainsaw::InteractTriggerUseItem::OptionEndInventory_;
class chainsaw::GmWindow;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::GmAttachWindowBoard : public chainsaw::GmBase {
public:
    class __c__DisplayClass14_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmAttachWindowBoard* __4__this; // 0x10
        chainsaw::InteractTriggerUseItem* useitem; // 0x18
    }; // Size: 0x20

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _AfterUseSec; // 0x80
    int32_t _Routine; // 0x84
    int32_t _Rno; // 0x88
    char pad_8c[0x4];
    chainsaw::GmWindowBoard* _Board; // 0x90
    chainsaw::GmWindow* _Window; // 0x98
    System::Action_1_chainsaw::InteractTriggerUseItem::OptionEndInventory_* _OnEndInventory; // 0xa0
    chainsaw::Timer* _EndTimer; // 0xa8
}; // Size: 0xb0
#pragma pack(pop)
