#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::String;
class System::Int32__;
class System::String__;
#pragma pack(push, 1)
class chainsaw::MontageToolSettingUserdata : public chainsaw::AppUserdataBase {
public:
    class PreviewPartsSetting : public via::clr::ManagedObject {
    public:
        System::String* _Name; // 0x10
        System::Int32__* _NonDisplayPartsIDTable; // 0x18
    }; // Size: 0x20

    class PreviewPartsSetting__ {
    }; // Size: 0x0

    class StringPair : public via::clr::ManagedObject {
    public:
        System::String* _Key; // 0x10
        System::String* _Value; // 0x18
    }; // Size: 0x20

    class StringPair__ {
    }; // Size: 0x0

    class CharacterSetting : public via::clr::ManagedObject {
    public:
        int32_t _CharacterKindID; // 0x10
        bool _ExportEnumScript; // 0x14
        char pad_15[0x3];
        System::String* _EnumNameSpace; // 0x18
        bool _PartsAddEnable; // 0x20
        char pad_21[0x7];
        chainsaw::MontageToolSettingUserdata::PreviewPartsSetting__* _PreviewParts; // 0x28
        System::String__* _NonEditableParts; // 0x30
        chainsaw::MontageToolSettingUserdata::StringPair__* _PartIDTable; // 0x38
    }; // Size: 0x40

    class CharacterSetting__ {
    }; // Size: 0x0

    chainsaw::MontageToolSettingUserdata::CharacterSetting__* _SettingList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
