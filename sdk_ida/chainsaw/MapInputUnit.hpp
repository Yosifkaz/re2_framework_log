#pragma once
#include "..\via\vec2.hpp"
#include "..\via\Point.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::Queue_1_via::hid::DragGestureInfo_;
class via::threading::SimpleReaderWriterLock;
class System::Collections::Generic::Queue_1_via::hid::PinchInOutGestureInfo_;
class AreaSetting;
class chainsaw::MapControlUserdata;
#pragma pack(push, 1)
class chainsaw::MapInputUnit : public chainsaw::AppBehaviorBase {
public:
    class InputInfo : public chainsaw::AppObjectBase {
    public:
        via::vec2 _MoveDelta; // 0x10
        char pad_28[0x8];
    }; // Size: 0x30

    float STICK_DEAD_ZONE_LENGTH; // 0x50
    float PAD_DRAG_DEAD_ZONE_LENGTH; // 0x54
    float PAD_PINCH_IN_OUT_DEAD_ZONE_LENGTH; // 0x58
    bool _InputEnabled_k__BackingField; // 0x5c
    bool _InputEnabledMove_k__BackingField; // 0x5d
    bool _InputEnabledScaling_k__BackingField; // 0x5e
    char pad_5f[0x1];
    chainsaw::MapInputUnit::InputInfo* CurrInput; // 0x60
    chainsaw::MapInputUnit::InputInfo* CurrPadInput; // 0x68
    via::Point LastTouchPoint; // 0x70
    System::Collections::Generic::Queue_1_via::hid::DragGestureInfo_* DragInfoList; // 0x88
    via::threading::SimpleReaderWriterLock* DragInfoListLock; // 0x90
    System::Collections::Generic::Queue_1_via::hid::PinchInOutGestureInfo_* PinchInOutInfoList; // 0x98
    via::threading::SimpleReaderWriterLock* PinchInOutInfoListLock; // 0xa0
    chainsaw::MapControlUserdata::AreaSetting* AreaSettingRef; // 0xa8
    chainsaw::MapControlUserdata* ControlUserdataRef; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)
