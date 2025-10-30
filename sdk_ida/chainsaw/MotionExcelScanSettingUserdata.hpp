#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::String;
class System::String__;
#pragma pack(push, 1)
class chainsaw::MotionExcelScanSettingUserdata : public chainsaw::AppUserdataBase {
public:
    class StrIntPair : public via::clr::ManagedObject {
    public:
        System::String* _Name; // 0x10
        int32_t _Value; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class StrIntPair__ {
    }; // Size: 0x0

    class StrPair : public via::clr::ManagedObject {
    public:
        System::String* _KeyName; // 0x10
        System::String* _ValueName; // 0x18
    }; // Size: 0x20

    class StrPair__ {
    }; // Size: 0x0

    System::String* _MotionListFolderName_fbx; // 0x20
    System::String* _MotionListFolderName_camfbx; // 0x28
    System::String__* _FoloderUniteName_fbx; // 0x30
    System::String__* _FoloderUniteName_motlist; // 0x38
    chainsaw::MotionExcelScanSettingUserdata::StrIntPair__* _MotionAssetProgress; // 0x40
    chainsaw::MotionExcelScanSettingUserdata::StrIntPair__* _MotionBankID; // 0x48
    chainsaw::MotionExcelScanSettingUserdata::StrIntPair__* _MotionBankType; // 0x50
    System::String__* _MotionBankIgnoreName; // 0x58
    System::String* _MotionTreeAssetFolderUri; // 0x60
    System::String* _MotionTreeTemplateAssetFileUri; // 0x68
    System::String__* _MotionTreeRemoveName; // 0x70
    chainsaw::MotionExcelScanSettingUserdata::StrPair__* _MotionTreeReplaceFolderName; // 0x78
}; // Size: 0x80
#pragma pack(pop)
