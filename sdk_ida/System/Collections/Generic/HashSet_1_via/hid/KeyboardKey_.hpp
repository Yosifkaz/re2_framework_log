#pragma once
class System::Int32__;
class System::Collections::Generic::HashSet_1::Slot__via::hid::KeyboardKey__System::Core__Version=1::_0::_0::_0__Cultur5545624215536898855;
class System::Collections::Generic::IEqualityComparer_1_via::hid::KeyboardKey_;
#pragma pack(push, 1)
class System::Collections::Generic::HashSet_1_via::hid::KeyboardKey_ {
public:
    char pad_0[0x10];
    System::Int32__* mBuckets; // 0x10
    System::Collections::Generic::HashSet_1::Slot__via::hid::KeyboardKey__System::Core__Version=1::_0::_0::_0__Cultur5545624215536898855* mSlots; // 0x18
    System::Collections::Generic::IEqualityComparer_1_via::hid::KeyboardKey_* mComparer; // 0x20
    int32_t mFreeList; // 0x28
    int32_t mLastIndex; // 0x2c
    int32_t mCount; // 0x30
    int32_t mVersion; // 0x34
}; // Size: 0x38
#pragma pack(pop)
