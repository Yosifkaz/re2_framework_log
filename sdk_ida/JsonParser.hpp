#pragma once
#include "via\clr\ManagedObject.hpp"
#include "System\Enum.hpp"
class System::String;
class System::Collections::Generic::List_1_JsonParser::Value_;
class System::Collections::Generic::List_1_JsonParser::ObjectElement_;
#pragma pack(push, 1)
class JsonParser : public via::clr::ManagedObject {
public:
    class Value : public via::clr::ManagedObject {
    public:
        System::String* Raw; // 0x10
        int32_t Type; // 0x18
        char pad_1c[0x4];
        System::String* Name; // 0x20
    }; // Size: 0x28

    class Value__ {
    }; // Size: 0x0

    class Array : public JsonParser::Value {
    public:
        System::Collections::Generic::List_1_JsonParser::Value_* Elements; // 0x28
    }; // Size: 0x30

    class Object : public JsonParser::Value {
    public:
        System::Collections::Generic::List_1_JsonParser::ObjectElement_* Elements; // 0x28
    }; // Size: 0x30

    class ObjectElement : public via::clr::ManagedObject {
    public:
        System::String* Name; // 0x10
        JsonParser::Value* Value; // 0x18
    }; // Size: 0x20

    class ObjectElement__ {
    }; // Size: 0x0

    class StringConsumer : public via::clr::ManagedObject {
    public:
        int32_t Pt; // 0x10
        char pad_14[0x4];
        System::String* RawString; // 0x18
        int32_t RawLength; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class ValueType__ {
    }; // Size: 0x0

    class Phase__ {
    }; // Size: 0x0

    class ValueType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    JsonParser::Object* _RootObject_k__BackingField; // 0x10
    JsonParser::StringConsumer* _Consumer; // 0x18
}; // Size: 0x20
#pragma pack(pop)
