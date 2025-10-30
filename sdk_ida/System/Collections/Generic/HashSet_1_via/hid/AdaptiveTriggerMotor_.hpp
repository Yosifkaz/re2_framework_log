#pragma once
class System::Collections::Generic::IEqualityComparer_1_via::hid::AdaptiveTriggerMotor_;
class System::Int32__;
class System::Collections::Generic::HashSet_1::Slot__via::hid::AdaptiveTriggerMotor__System::Core__Version=1::_0::_0::_18436106221013721516;
#pragma pack(push, 1)
class System::Collections::Generic::HashSet_1_via::hid::AdaptiveTriggerMotor_ {
public:
    char pad_0[0x10];
    System::Int32__* mBuckets; // 0x10
    System::Collections::Generic::HashSet_1::Slot__via::hid::AdaptiveTriggerMotor__System::Core__Version=1::_0::_0::_18436106221013721516* mSlots; // 0x18
    System::Collections::Generic::IEqualityComparer_1_via::hid::AdaptiveTriggerMotor_* mComparer; // 0x20
    int32_t mFreeList; // 0x28
    int32_t mLastIndex; // 0x2c
    int32_t mCount; // 0x30
    int32_t mVersion; // 0x34
}; // Size: 0x38
#pragma pack(pop)
