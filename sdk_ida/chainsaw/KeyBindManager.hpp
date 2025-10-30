#pragma once
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::KeyBindSingleSetting_;
class share::MutexObject;
#pragma pack(push, 1)
class chainsaw::KeyBindManager : public chainsaw::AppObjectBase {
public:
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::KeyBindSingleSetting_* _DefaultKeyBindSettingTable; // 0x10
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::KeyBindSingleSetting_* _CurrentKeyBindSettingTable; // 0x18
    share::MutexObject* _LockObj; // 0x20
}; // Size: 0x28
#pragma pack(pop)
