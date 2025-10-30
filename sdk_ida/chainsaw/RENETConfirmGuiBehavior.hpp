#pragma once
#include ".\RENETConfirmGuiBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
class System::Action_1_System::Boolean_;
class chainsaw::RENETConfirmGuiBehavior;
class System::Action_1_chainsaw::RENETConfirmGuiBase::DecidedResult_;
#pragma pack(push, 1)
class chainsaw::RENETConfirmGuiBehavior : public chainsaw::RENETConfirmGuiBase {
public:
    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        System::Action_1_chainsaw::RENETConfirmGuiBase::DecidedResult_* CallbackOnClosed; // 0x10
    }; // Size: 0x18

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class __c__DisplayClass7_0 {
    public:
        char pad_0[0x10];
        chainsaw::RENETConfirmGuiBehavior* __4__this; // 0x10
        System::Action_1_System::Boolean_* decideYesNo; // 0x18
    }; // Size: 0x20

    chainsaw::RENETConfirmGuiBehavior::OpenParam* _OpenParam; // 0x260
}; // Size: 0x268
#pragma pack(pop)
