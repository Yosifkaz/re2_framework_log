#pragma once
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
class System::Action;
class BackImageElement;
#pragma pack(push, 1)
class chainsaw::Cp1021GameOverSimpleGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t GuiKind; // 0x10
        char pad_14[0x4];
        System::Action* OnGuiClose; // 0x18
    }; // Size: 0x20

    class Step__ {
    }; // Size: 0x0

    class MainPlayState__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MainPlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    float _ViewTime; // 0x1ec
    chainsaw::Cp1021GameOverSimpleGuiBehavior::OpenParam* _OpenParam; // 0x1f0
    chainsaw::GameOverGuiBehavior::BackImageElement* _BackImage; // 0x1f8
    float _GameOverViewTimer; // 0x200
    char pad_204[0x4];
}; // Size: 0x208
#pragma pack(pop)
