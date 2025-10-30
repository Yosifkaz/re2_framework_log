#pragma once
#include ".\AppUserdataBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::PacketConverterUserData : public chainsaw::AppUserdataBase {
public:
    System::String* _ScriptTemplateFolderUri; // 0x20
    System::String* _ScriptOutputFolderUri; // 0x28
    System::String* _ExcelFileFolderUri; // 0x30
}; // Size: 0x38
#pragma pack(pop)
