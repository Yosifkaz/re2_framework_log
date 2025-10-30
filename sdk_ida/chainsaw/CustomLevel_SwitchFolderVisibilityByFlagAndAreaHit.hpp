#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::CheckFlagSettings;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::CustomLevel_SwitchFolderVisibilityByF5243000151208851034;
class System::String;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::CustomLevel_SwitchFolderVisibilityByF3538284328293318416;
class via::Folder;
class System::Collections::Generic::List_1_chainsaw::CustomLevel_SwitchFolderVisibilityByFlagAndAreaHit::Settin9739096144906930696;
class System::Collections::Generic::Dictionary_2_System::Int32_chainsaw::CustomLevel_SwitchFolderVisibilityByFl10702808879383460304;
class chainsaw::SetFlagSettings;
#pragma pack(push, 1)
class chainsaw::CustomLevel_SwitchFolderVisibilityByFlagAndAreaHit : public chainsaw::AppBehaviorBase {
public:
    class FolderControl : public chainsaw::AppObjectBase {
    public:
        bool _Visible; // 0x10
        char pad_11[0x7];
        System::String* _FolderName; // 0x18
        uint32_t _FolderNameHash; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class FolderControl__ {
    }; // Size: 0x0

    class PrefabControl : public chainsaw::AppObjectBase {
    public:
        bool _Visible; // 0x10
        char pad_11[0x7];
        via::GameObjectRef _TargetRef; // 0x18
    }; // Size: 0x48

    class PrefabControl__ {
    }; // Size: 0x0

    class SettingParam : public chainsaw::AppObjectBase {
    public:
        int32_t _Priority; // 0x10
        char pad_14[0x4];
        chainsaw::CustomLevel_SwitchFolderVisibilityByFlagAndAreaHit::FolderControl__* _FolderControls; // 0x18
        chainsaw::CustomLevel_SwitchFolderVisibilityByFlagAndAreaHit::PrefabControl__* _PrefabControls; // 0x20
        uint32_t _CheckKeyHash; // 0x28
        uint32_t _SetKeyHash; // 0x2c
        uint32_t _CheckColliderNameHash; // 0x30
        bool _bCheckCollider; // 0x34
        char pad_35[0x3];
    }; // Size: 0x38

    class SettingParam__ {
    }; // Size: 0x0

    class AreaHitParam : public chainsaw::AppObjectBase {
    public:
        chainsaw::CustomLevel_SwitchFolderVisibilityByFlagAndAreaHit::FolderControl__* _FolderControls; // 0x10
        chainsaw::CustomLevel_SwitchFolderVisibilityByFlagAndAreaHit::PrefabControl__* _PrefabControls; // 0x18
        uint32_t _ColliderNameHash; // 0x20
        uint32_t _SetKeyHash; // 0x24
    }; // Size: 0x28

    class AreaHitParam__ {
    }; // Size: 0x0

    class AreaHitWork : public chainsaw::AppObjectBase {
    public:
        bool _IsHit_k__BackingField; // 0x10
        char pad_11[0x3];
        int32_t _InCol_k__BackingField; // 0x14
        float _Timer_k__BackingField; // 0x18
        char pad_1c[0x4];
        chainsaw::CustomLevel_SwitchFolderVisibilityByFlagAndAreaHit::AreaHitParam* _HitParam_k__BackingField; // 0x20
    }; // Size: 0x28

    class AreaHitWork__ {
    }; // Size: 0x0

    class Work : public chainsaw::AppObjectBase {
    public:
        System::String* _FolderName_k__BackingField; // 0x10
        uint32_t _FolderNameHash_k__BackingField; // 0x18
        char pad_1c[0x4];
        via::Folder* _Folder_k__BackingField; // 0x20
        via::GameObjectRef _Target_k__BackingField; // 0x28
    }; // Size: 0x58

    class Work__ {
    }; // Size: 0x0

    class __c__DisplayClass29_0 {
    public:
        char pad_0[0x10];
        chainsaw::CustomLevel_SwitchFolderVisibilityByFlagAndAreaHit::SettingParam* param; // 0x10
    }; // Size: 0x18

    bool _IsHit_k__BackingField; // 0x50
    char pad_51[0x7];
    chainsaw::CustomLevel_SwitchFolderVisibilityByFlagAndAreaHit::SettingParam__* _SettingParams; // 0x58
    float _MarginMax; // 0x60
    char pad_64[0x4];
    chainsaw::CustomLevel_SwitchFolderVisibilityByFlagAndAreaHit::AreaHitParam__* _AreaHitParams; // 0x68
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::CustomLevel_SwitchFolderVisibilityByF5243000151208851034* _Works; // 0x70
    System::Collections::Generic::Dictionary_2_System::Int32_chainsaw::CustomLevel_SwitchFolderVisibilityByFl10702808879383460304* _PrefabWorks; // 0x78
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::CustomLevel_SwitchFolderVisibilityByF3538284328293318416* _AreaHitWorks; // 0x80
    chainsaw::CheckFlagSettings* _CheckFlagSettings; // 0x88
    chainsaw::SetFlagSettings* _SetFlagSettings; // 0x90
}; // Size: 0x98
#pragma pack(pop)
