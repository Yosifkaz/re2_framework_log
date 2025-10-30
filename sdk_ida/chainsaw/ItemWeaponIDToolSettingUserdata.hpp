#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::String;
class System::String__;
#pragma pack(push, 1)
class chainsaw::ItemWeaponIDToolSettingUserdata : public chainsaw::AppUserdataBase {
public:
    class ItemIDTypeDefine : public via::clr::ManagedObject {
    public:
        System::String* ItemIDType; // 0x10
        System::String* ItemID_Header; // 0x18
    }; // Size: 0x20

    class ItemIDTypeDefine__ {
    }; // Size: 0x0

    System::String__* UvsAssetFilePathList; // 0x20
    System::String__* NameMsgAssetFilePathList; // 0x28
    System::String__* CaptionMsgAssetFilePathList; // 0x30
    System::String* SettingExcelFileUri; // 0x38
    System::String* TemplateAssetFileUri; // 0x40
    System::String* TargetScriptFolder; // 0x48
    System::String* TargetScriptAssetName; // 0x50
    System::String* TargetScriptAssetExt; // 0x58
    System::String* TargetScriptEncoding; // 0x60
    System::String* ExcelTableItemSheet; // 0x68
    System::String* ExcelTableWeaponSheet; // 0x70
    System::String* SheelSymbol_Head; // 0x78
    System::String* SheelSymbol_Tail; // 0x80
    System::String* SheelSymbol_ItemID; // 0x88
    System::String* SheelSymbol_WeaponID; // 0x90
    System::String* SheelSymbol_ItemType; // 0x98
    System::String* SheelSymbol_WeaponCategory; // 0xa0
    System::String* SheelSymbol_Valid; // 0xa8
    System::String* SheelSymbol_DevelopName; // 0xb0
    chainsaw::ItemWeaponIDToolSettingUserdata::ItemIDTypeDefine__* ItemIDTypeDefines; // 0xb8
}; // Size: 0xc0
#pragma pack(pop)
