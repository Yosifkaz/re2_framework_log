#pragma once
#include "..\vec3.hpp"
#include "..\Behavior.hpp"
#include "..\clr\ManagedObject.hpp"
class System::String;
class via::Joint;
class System::Collections::Generic::List_1_via::motion::JointSetValue::JointItem_;
#pragma pack(push, 1)
class via::motion::JointSetValue : public via::Behavior {
public:
    class JointItem : public via::clr::ManagedObject {
    public:
        System::String* JointName; // 0x10
        bool BasePose; // 0x18
        char pad_19[0x3];
        int32_t Order; // 0x1c
        via::vec3 Rot; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class JointItem__ {
    }; // Size: 0x0

    char pad_48[0x8];
    System::Collections::Generic::List_1_via::motion::JointSetValue::JointItem_* JointItems; // 0x50
    int32_t _ID; // 0x58
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)
