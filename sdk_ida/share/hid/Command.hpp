#pragma once
#include "..\..\System\Nullable_1_via\Range_.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::HashSet_1_System::UInt32_;
class System::Collections::Concurrent::ConcurrentDictionary_2_System::UInt32_via::vec2_;
class System::Collections::Concurrent::ConcurrentDictionary_2_System::UInt32_System::Single_;
class System::Collections::Concurrent::ConcurrentDictionary_2_System::UInt32_via::vec3_;
class System::Collections::Concurrent::ConcurrentDictionary_2_System::UInt32_via::Quaternion_;
class System::Collections::Concurrent::ConcurrentDictionary_2_System::UInt32_via::Point_;
class System::Collections::Concurrent::ConcurrentDictionary_2_System::UInt32_System::Boolean_;
#pragma pack(push, 1)
class share::hid::Command : public via::clr::ManagedObject {
public:
    bool _Enabled_k__BackingField; // 0x10
    char pad_11[0x7];
    System::Collections::Concurrent::ConcurrentDictionary_2_System::UInt32_System::Boolean_* _Triggers; // 0x18
    System::Collections::Concurrent::ConcurrentDictionary_2_System::UInt32_System::Boolean_* _Downs; // 0x20
    System::Collections::Concurrent::ConcurrentDictionary_2_System::UInt32_System::Boolean_* _Releases; // 0x28
    System::Collections::Concurrent::ConcurrentDictionary_2_System::UInt32_System::Single_* _Floats; // 0x30
    System::Collections::Concurrent::ConcurrentDictionary_2_System::UInt32_via::Point_* _Points; // 0x38
    System::Collections::Concurrent::ConcurrentDictionary_2_System::UInt32_via::vec2_* _Vec2s; // 0x40
    System::Collections::Concurrent::ConcurrentDictionary_2_System::UInt32_via::vec3_* _Vec3s; // 0x48
    System::Collections::Concurrent::ConcurrentDictionary_2_System::UInt32_via::Quaternion_* _Quaternions; // 0x50
    System::Collections::Generic::HashSet_1_System::UInt32_* _Inhibits; // 0x58
    System::Nullable_1_via::Range_ _AdaptiveTriggerRange_Left; // 0x60
    char pad_8c[0xc];
}; // Size: 0x98
#pragma pack(pop)
