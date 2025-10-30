#pragma once
#include ".\AppUserdataBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::ItemMessageToolSettingUserdata : public chainsaw::AppUserdataBase {
public:
    System::String* _SettingExcelFileUri; // 0x20
    System::String* _NameMessageAssetFilePath; // 0x28
    System::String* _CaptionMessageAssetFilePath; // 0x30
    System::String* _NameMessagePrefix; // 0x38
    System::String* _CaptionMessagePrefix; // 0x40
    System::String* _ExcelTableItemSheet; // 0x48
    System::String* _SheetSymbol_Head; // 0x50
    System::String* _SheetSymbol_Tail; // 0x58
    System::String* _SheetSymbol_Valid; // 0x60
    System::String* _SheetSymbol_DevelopName; // 0x68
}; // Size: 0x70
#pragma pack(pop)
