#pragma once
#include ".\AppUserdataBase.hpp"
class System::String;
class System::Collections::Generic::List_1_System::String_;
#pragma pack(push, 1)
class chainsaw::CharacterTalkDefinitionGenerateToolSettingUserData : public chainsaw::AppUserdataBase {
public:
    System::Collections::Generic::List_1_System::String_* SettingUserdataUri; // 0x20
    System::String* OutputScriptTemplate; // 0x28
    System::String* OutputScriptFolder; // 0x30
    System::String* OutputScriptName; // 0x38
}; // Size: 0x40
#pragma pack(pop)
