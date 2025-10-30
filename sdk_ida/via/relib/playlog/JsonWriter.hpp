#pragma once
#include "..\..\clr\ManagedObject.hpp"
#include "..\..\..\System\Enum.hpp"
class System::String;
class System::Action_1_System::String_;
class System::Collections::Generic::List_1_via::relib::playlog::JsonWriter::Value_;
class System::Collections::Generic::List_1_System::String_;
#pragma pack(push, 1)
class via::relib::playlog::JsonWriter : public via::clr::ManagedObject {
public:
    class Value : public via::clr::ManagedObject {
    public:
        System::String* _Raw_k__BackingField; // 0x10
        int32_t _Type_k__BackingField; // 0x18
        char pad_1c[0x4];
        System::String* _Name_k__BackingField; // 0x20
    }; // Size: 0x28

    class Value__ {
    }; // Size: 0x0

    class Array : public via::relib::playlog::JsonWriter::Value {
    public:
        System::Collections::Generic::List_1_via::relib::playlog::JsonWriter::Value_* _Elements_k__BackingField; // 0x28
    }; // Size: 0x30

    class Object : public via::relib::playlog::JsonWriter::Value {
    public:
        System::Collections::Generic::List_1_via::relib::playlog::JsonWriter::Value_* _Elements_k__BackingField; // 0x28
    }; // Size: 0x30

    class Constant : public via::clr::ManagedObject {
    }; // Size: 0x10

    class ValueType__ {
    }; // Size: 0x0

    class ValueType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::relib::playlog::JsonWriter::Object* _RootObject_k__BackingField; // 0x10
    System::Action_1_System::String_* _OnDispose_k__BackingField; // 0x18
    bool _HumanReadable; // 0x20
    char pad_21[0x7];
    System::String* _Body; // 0x28
    System::Collections::Generic::List_1_System::String_* SegmentTbl; // 0x30
}; // Size: 0x38
#pragma pack(pop)
