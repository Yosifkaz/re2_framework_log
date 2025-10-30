#pragma once
#include "..\via\Size.hpp"
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\AppSingletonBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GuiInfoGameOccurrenceObserver;
class System::Action_2_chainsaw::GuiType_chainsaw::RenderOutputType_;
class ID__;
class chainsaw::PlayerGuiOpenCloseData;
class System::Collections::Generic::Dictionary_2_chainsaw::GuiType_chainsaw::GuiControllerBehavior_;
class System::Collections::Generic::Dictionary_2_chainsaw::GuiType_System::Collections::Generic::List_1_chainsaw::_9397140607215843456;
class System::Collections::Generic::List_1_System::UInt32_;
#pragma pack(push, 1)
class chainsaw::GuiManager : public AppSingletonBase {
public:
    class RestrictionArea : public chainsaw::AppBehaviorBase {
    public:
        int32_t _Type_k__BackingField; // 0x50
        char pad_54[0xc];
        via::vec3 _Position_k__BackingField; // 0x60
        char pad_7c[0xc];
    }; // Size: 0x88

    class RestrictionArea__ {
    }; // Size: 0x0

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::PlayerGuiOpenCloseData* _GuiOpenCloseData_k__BackingField; // 0x18
    chainsaw::TimelineEventDefine::ID__* IgnoreIsPlayingEventIDs; // 0x20
    int32_t _TempFrameCounter_k__BackingField; // 0x28
    int32_t _TempPauseLockFrame_k__BackingField; // 0x2c
    bool _IsContinueChangeDifficulty_k__BackingField; // 0x30
    char pad_31[0x3];
    int32_t _ContinueChangeDifficulty_k__BackingField; // 0x34
    bool _hasOccupiedPauseMenuSystemLock_k__BackingField; // 0x38
    bool _IsMapGuiDuringDragMouse_k__BackingField; // 0x39
    char pad_3a[0x6];
    System::Action_2_chainsaw::GuiType_chainsaw::RenderOutputType_* callbackOnGuiOpen; // 0x40
    System::Action_2_chainsaw::GuiType_chainsaw::RenderOutputType_* callbackOnGuiClosed; // 0x48
    chainsaw::GuiInfoGameOccurrenceObserver* _GuiInfoOccurrenceObserver; // 0x50
    int32_t _ContineCount; // 0x58
    uint32_t _CurrentLastSaveID; // 0x5c
    System::Collections::Generic::List_1_System::UInt32_* _LastSaveIDList; // 0x60
    System::Collections::Generic::Dictionary_2_chainsaw::GuiType_System::Collections::Generic::List_1_chainsaw::_9397140607215843456* _RestrictionAreas; // 0x68
    System::Collections::Generic::Dictionary_2_chainsaw::GuiType_chainsaw::GuiControllerBehavior_* _GuiControllerTableList; // 0x70
}; // Size: 0x78
#pragma pack(pop)
