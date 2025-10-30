#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::ItemSearchController : public chainsaw::AppBehaviorBase {
public:
    class OpenParam : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x50
    char pad_54[0x4];
    chainsaw::ItemSearchController::OpenParam* _CurrOpenParam; // 0x58
    via::GameObject* _LightRootObject; // 0x60
}; // Size: 0x68
#pragma pack(pop)
