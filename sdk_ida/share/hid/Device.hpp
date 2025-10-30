#pragma once
#include "..\..\via\Point.hpp"
#include "..\..\via\vec3.hpp"
#include "..\..\via\hid\PinchInOutGestureInfo.hpp"
#include "..\AppObjectBase.hpp"
#include "..\..\via\Quaternion.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
#include "..\AppBehaviorBase.hpp"
class System::Collections::Generic::HashSet_1_via::hid::NativeDeviceBase_;
class via::hid::GestureManager;
class via::hid::DragGestureInfo__;
class share::hid::GamePadAnalog;
class System::Action_2_via::hid::NativeDeviceBase_via::hid::NativeDeviceBase_;
class via::hid::NativeDeviceBase;
class void__via_hid_DragGestureInfo_;
class share::hid::GamePadStick;
class System::Collections::Generic::Dictionary_2_via::hid::AdaptiveTriggerMotor_share::hid::Device::AdaptiveTrigge13785281930298874190;
class System::Collections::Generic::HashSet_1_via::hid::AdaptiveTriggerMotor_;
class void__via_hid_PinchInOutGestureInfo_;
#pragma pack(push, 1)
class share::hid::Device : public share::AppBehaviorBase {
public:
    class AdaptiveTriggerFeedbackParameter : public via::clr::ManagedObject {
    public:
        float _Power_k__BackingField; // 0x10
        float _Frequency_k__BackingField; // 0x14
        float _StartPos_k__BackingField; // 0x18
        float _EndPos_k__BackingField; // 0x1c
    }; // Size: 0x20

    class AdaptiveTriggerFeedbackParameter__ {
    }; // Size: 0x0

    class SimpleGesture : public share::AppObjectBase {
    public:
        via::hid::DragGestureInfo__* DragInfos; // 0x10
        via::hid::PinchInOutGestureInfo PinchInOutInfo; // 0x18
    }; // Size: 0x40

    int32_t _User_k__BackingField; // 0x50
    char pad_54[0x4];
    System::Action_2_via::hid::NativeDeviceBase_via::hid::NativeDeviceBase_* OnChangedDevice; // 0x58
    bool _IsGamePadDevice_k__BackingField; // 0x60
    bool _IsPSGamePadDevice_k__BackingField; // 0x61
    bool _IsDualSenseDevice_k__BackingField; // 0x62
    bool _IsMouseDevice_k__BackingField; // 0x63
    bool _IsKeyboardDevice_k__BackingField; // 0x64
    char pad_65[0x3];
    share::hid::GamePadStick* _StickLeft_k__BackingField; // 0x68
    share::hid::GamePadStick* _StickRight_k__BackingField; // 0x70
    share::hid::GamePadAnalog* _AnalogLeft_k__BackingField; // 0x78
    share::hid::GamePadAnalog* _AnalogRight_k__BackingField; // 0x80
    char pad_88[0x8];
    via::vec3 _PositionLeft_k__BackingField; // 0x90
    char pad_ac[0x4];
    via::vec3 _Acceleration_k__BackingField; // 0xb0
    char pad_cc[0x4];
    via::vec3 _AccelerationRight_k__BackingField; // 0xd0
    char pad_ec[0x4];
    via::vec3 _AngularVelocityLeft_k__BackingField; // 0xf0
    char pad_10c[0x4];
    via::Quaternion _Orientation_k__BackingField; // 0x110
    via::Quaternion _OrientationRight_k__BackingField; // 0x130
    System::Collections::Generic::Dictionary_2_via::hid::AdaptiveTriggerMotor_share::hid::Device::AdaptiveTrigge13785281930298874190* _AdaptiveTriggerFeedbackParams_k__BackingField; // 0x150
    System::Collections::Generic::HashSet_1_via::hid::AdaptiveTriggerMotor_* _ApplyAdaptiveTriggerFeedbackMotors_k__BackingField; // 0x158
    via::hid::GestureManager* _GestureManager_k__BackingField; // 0x160
    void__via_hid_PinchInOutGestureInfo_* PinchInOutEvent; // 0x168
    void__via_hid_DragGestureInfo_* DragEvent; // 0x170
    via::Point _Position_k__BackingField; // 0x178
    float _Wheel_k__BackingField; // 0x190
    float _WheelDelta_k__BackingField; // 0x194
    uint32_t _MouseButtonTrigger_k__BackingField; // 0x198
    uint32_t _MouseButtonDown_k__BackingField; // 0x19c
    uint32_t _MouseButtonRelease_k__BackingField; // 0x1a0
    uint32_t _MouseButtonRepeat_k__BackingField; // 0x1a4
    via::hid::NativeDeviceBase* _NativeDevice; // 0x1a8
    System::Collections::Generic::HashSet_1_via::hid::NativeDeviceBase_* _NativeDevices; // 0x1b0
    share::hid::Device::AdaptiveTriggerFeedbackParameter__* _CurrentAdaptiveTriggerFeedbackParams; // 0x1b8
    share::hid::Device::SimpleGesture* _SimpleGesture; // 0x1c0
    char pad_1c8[0x8];
}; // Size: 0x1d0
#pragma pack(pop)
