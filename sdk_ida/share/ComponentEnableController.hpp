#pragma once
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Action_1_System::Boolean_;
class System::Collections::Generic::Dictionary_2_System::UInt32_System::UInt32_;
class System::Collections::Generic::Dictionary_2_System::UInt32_share::ComponentEnableController::Callback_;
#pragma pack(push, 1)
class share::ComponentEnableController : public share::AppBehaviorBase {
public:
    class Callback : public share::AppObjectBase {
    public:
        System::Action_1_System::Boolean_* OnChange; // 0x10
    }; // Size: 0x18

    class Callback__ {
    }; // Size: 0x0

    System::Collections::Generic::Dictionary_2_System::UInt32_System::UInt32_* _StopLayers; // 0x50
    System::Collections::Generic::Dictionary_2_System::UInt32_share::ComponentEnableController::Callback_* _OnChangeCallbacks; // 0x58
}; // Size: 0x60
#pragma pack(pop)
