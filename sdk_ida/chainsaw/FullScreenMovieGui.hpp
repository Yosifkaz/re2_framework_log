#pragma once
#include ".\ChainsawGuiBehaviorBase.hpp"
#include "..\System\Enum.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
class System::Action;
#pragma pack(push, 1)
class chainsaw::FullScreenMovieGui : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    public:
        System::Action* CallbackOnClosed; // 0x10
    }; // Size: 0x18

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        System::Action* CallbackOnReady; // 0x10
    }; // Size: 0x18

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    chainsaw::FullScreenMovieGui::OpenParam* _OpenParam; // 0x1f0
    chainsaw::FullScreenMovieGui::CloseParam* _CloseParam; // 0x1f8
    bool _IsReady; // 0x200
    char pad_201[0x7];
}; // Size: 0x208
#pragma pack(pop)
