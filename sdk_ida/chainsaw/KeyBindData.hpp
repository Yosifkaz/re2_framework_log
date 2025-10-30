#pragma once
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::KeyBindSingleSetting_;
class System::Collections::Generic::Dictionary_2_chainsaw::KeyBindCommandType_System::Boolean_;
class System::Collections::Generic::HashSet_1_via::hid::KeyboardKey_;
#pragma pack(push, 1)
class chainsaw::KeyBindData : public chainsaw::AppObjectBase {
public:
    System::Collections::Generic::List_1_chainsaw::KeyBindSingleSetting_* _DefaultKeyBindSettings; // 0x10
    System::Collections::Generic::List_1_chainsaw::KeyBindSingleSetting_* _CurrentKeyBindSettings; // 0x18
    System::Collections::Generic::List_1_chainsaw::KeyBindSingleSetting_* _ChangedKeyBindSettings; // 0x20
    System::Collections::Generic::Dictionary_2_chainsaw::KeyBindCommandType_System::Boolean_* _ErrorFlagsPrimary; // 0x28
    System::Collections::Generic::Dictionary_2_chainsaw::KeyBindCommandType_System::Boolean_* _ErrorFlagsSecondary; // 0x30
    System::Collections::Generic::HashSet_1_via::hid::KeyboardKey_* _BindableKeyList; // 0x38
}; // Size: 0x40
#pragma pack(pop)
