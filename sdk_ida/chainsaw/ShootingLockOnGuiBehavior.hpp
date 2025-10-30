#pragma once
#include ".\GuiOpenParamBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include "..\System\Enum.hpp"
class System::Object;
#pragma pack(push, 1)
class chainsaw::ShootingLockOnGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class OpenParam : public chainsaw::GuiOpenParamBase {
    }; // Size: 0x10

    class PanelState__ {
    }; // Size: 0x0

    class PanelState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::ShootingLockOnGuiBehavior::OpenParam* _OpenParam; // 0x1e8
    bool HasUpdateRequest; // 0x1f0
    char pad_1f1[0x7];
    System::Object* LockObject; // 0x1f8
}; // Size: 0x200
#pragma pack(pop)
