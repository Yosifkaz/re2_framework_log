#pragma once
#include ".\GlBase.hpp"
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
class via::Folder;
class System::String;
class System::Action;
class System::Action_2_System::String___System::Boolean_;
class System::Collections::Generic::Dictionary_2_System::String_chainsaw::CustomLevel_EventSwitchScene::FolderIn15902884392227945031;
class System::Action_1_System::Boolean_;
class System::String__;
class chainsaw::FlagCondition;
#pragma pack(push, 1)
class chainsaw::CustomLevel_EventSwitchScene : public chainsaw::GlBase {
public:
    class FolderInfo : public chainsaw::AppObjectBase {
    public:
        via::Folder* _Target_k__BackingField; // 0x10
        bool _IsOldDraw; // 0x18
        bool _IsOldUpdate; // 0x19
        char pad_1a[0x6];
        System::String* _ControlKey; // 0x20
        System::String* _DevelopContentsPath; // 0x28
        System::String* _LaunchContentsPath; // 0x30
    }; // Size: 0x38

    class FolderInfo__ {
    }; // Size: 0x0

    class SwitchParam : public chainsaw::AppObjectBase {
    public:
        bool _IsDraw; // 0x10
        char pad_11[0x7];
        System::Action_2_System::String___System::Boolean_* _OnChangeDraw; // 0x18
        System::String__* _FolderCtrlKeyList; // 0x20
    }; // Size: 0x28

    class SwitchParam__ {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrRoutine_k__BackingField; // 0x50
    char pad_54[0x4];
    System::Action* _OnStart; // 0x58
    System::Action_1_System::Boolean_* _OnEnd; // 0x60
    System::Collections::Generic::Dictionary_2_System::String_chainsaw::CustomLevel_EventSwitchScene::FolderIn15902884392227945031* _FolderInfoDict; // 0x68
    chainsaw::CustomLevel_EventSwitchScene::FolderInfo__* _FolderInfoList; // 0x70
    chainsaw::CustomLevel_EventSwitchScene::SwitchParam__* _SwitchParamList; // 0x78
    chainsaw::FlagCondition* _ControlStartFlags; // 0x80
    chainsaw::FlagCondition* _ControlEndFlags; // 0x88
    bool _IsResetStatus; // 0x90
    char pad_91[0x7];
}; // Size: 0x98
#pragma pack(pop)
