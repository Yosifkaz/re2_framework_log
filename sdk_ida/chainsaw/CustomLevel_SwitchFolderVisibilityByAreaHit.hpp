#pragma once
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class via::Folder;
#pragma pack(push, 1)
class chainsaw::CustomLevel_SwitchFolderVisibilityByAreaHit : public chainsaw::AppBehaviorBase {
public:
    class FolderControl : public chainsaw::AppObjectBase {
    public:
        via::Folder* _TargetFolder_k__BackingField; // 0x10
        bool _VisibleContact; // 0x18
        bool _VisibleSeparate; // 0x19
        char pad_1a[0x6];
        System::String* _FolderName; // 0x20
        uint32_t _FolderNameHash; // 0x28
        char pad_2c[0x4];
    }; // Size: 0x30

    class FolderControl__ {
    }; // Size: 0x0

    float _MarginMax; // 0x50
    char pad_54[0x4];
    chainsaw::CustomLevel_SwitchFolderVisibilityByAreaHit::FolderControl__* _FolderControls; // 0x58
    bool _bOldInArea; // 0x60
    char pad_61[0x3];
    int32_t _IsInCol; // 0x64
    float _Margin; // 0x68
    char pad_6c[0x4];
}; // Size: 0x70
#pragma pack(pop)
