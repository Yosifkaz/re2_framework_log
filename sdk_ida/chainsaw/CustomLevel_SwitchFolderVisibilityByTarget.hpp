#pragma once
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::CustomLevel_SwitchFolderVisibilityByTarget : public chainsaw::AppBehaviorBase {
public:
    class VisibilityByTarget : public via::clr::ManagedObject {
    public:
        bool IsUpdate; // 0x10
        bool IsVisible; // 0x11
        bool _TargePS4; // 0x12
        bool _TargePS5; // 0x13
        bool _TargeXBOX; // 0x14
        bool _TargeSTEAM; // 0x15
        char pad_16[0x2];
        System::String* _FolderName; // 0x18
        uint32_t _FolderNameHash; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class VisibilityByEtc : public via::clr::ManagedObject {
    public:
        bool IsUpdate; // 0x10
        bool IsVisible; // 0x11
        char pad_12[0x6];
        System::String* _FolderName; // 0x18
        uint32_t _FolderNameHash; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    chainsaw::CustomLevel_SwitchFolderVisibilityByTarget::VisibilityByTarget* _VisibilityByTarget; // 0x50
    chainsaw::CustomLevel_SwitchFolderVisibilityByTarget::VisibilityByEtc* _VisibilityByEtc; // 0x58
    int32_t _Step; // 0x60
    char pad_64[0x4];
}; // Size: 0x68
#pragma pack(pop)
