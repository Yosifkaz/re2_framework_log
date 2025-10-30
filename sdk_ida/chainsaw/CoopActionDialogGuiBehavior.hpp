#pragma once
#include "..\System\Guid.hpp"
#include ".\GuiOpenParamBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\GuiCloseParamBase.hpp"
class System::Action;
#pragma pack(push, 1)
class chainsaw::CoopActionDialogGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class OpenParam : public chainsaw::GuiOpenParamBase {
    public:
        System::Guid MessageID; // 0x10
    }; // Size: 0x30

    class CloseParam : public chainsaw::GuiCloseParamBase {
    }; // Size: 0x10

    chainsaw::CoopActionDialogGuiBehavior::OpenParam* _OpenParam; // 0x1e8
    System::Action* OnDecided; // 0x1f0
    System::Action* OnClosed; // 0x1f8
}; // Size: 0x200
#pragma pack(pop)
