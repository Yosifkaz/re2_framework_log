#pragma once
class System::Int32__;
class System::Collections::Generic::HashSet_1::Slot__via::Int2__System::Core__Version=1::_0::_0::_0__Culture=neutral__3040540641206692392;
class System::Collections::Generic::IEqualityComparer_1_via::Int2_;
#pragma pack(push, 1)
class System::Collections::Generic::HashSet_1_via::Int2_ {
public:
    char pad_0[0x10];
    System::Int32__* mBuckets; // 0x10
    System::Collections::Generic::HashSet_1::Slot__via::Int2__System::Core__Version=1::_0::_0::_0__Culture=neutral__3040540641206692392* mSlots; // 0x18
    System::Collections::Generic::IEqualityComparer_1_via::Int2_* mComparer; // 0x20
    int32_t mFreeList; // 0x28
    int32_t mLastIndex; // 0x2c
    int32_t mCount; // 0x30
    int32_t mVersion; // 0x34
}; // Size: 0x38
#pragma pack(pop)
