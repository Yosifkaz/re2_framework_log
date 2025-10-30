#pragma once
#include ".\RENETConfirmGuiBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
class System::Action_1_chainsaw::RENETConfirmGuiBase::DecidedResult_;
#pragma pack(push, 1)
class chainsaw::RENETAgreeGuiBehavior : public chainsaw::RENETConfirmGuiBase {
public:
    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        System::Action_1_chainsaw::RENETConfirmGuiBase::DecidedResult_* CallbackOnClosed; // 0x10
    }; // Size: 0x18

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    chainsaw::RENETAgreeGuiBehavior::OpenParam* _OpenParam; // 0x260
    bool isMouseSelectTypeCheck; // 0x268
    char pad_269[0x7];
}; // Size: 0x270
#pragma pack(pop)
