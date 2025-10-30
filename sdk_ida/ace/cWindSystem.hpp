#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\ValueType.hpp"
class System::Object;
class ace::cWind;
class System::Collections::Generic::List_1_ace::cWindLocal_;
class System::Collections::Generic::List_1_ace::cWindGlobal_;
#pragma pack(push, 1)
class ace::cWindSystem : public via::clr::ManagedObject {
public:
    class COMMAND : public System::ValueType {
    public:
        class TYPE : public via::clr::ManagedObject {
        }; // Size: 0x10

        ace::cWind* Wind; // 0x10
        int32_t Type; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class COMMAND__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_ace::cWindGlobal_* _WindListGlobal; // 0x10
    System::Collections::Generic::List_1_ace::cWindLocal_* _WindListLocal; // 0x18
    ace::cWindSystem::COMMAND__* _CommandArray; // 0x20
    int32_t _UseNumCommand; // 0x28
    int32_t _UseNumCommandMax; // 0x2c
    int32_t _UseNumWindGlobal; // 0x30
    int32_t _UseNumWindGlobalMax; // 0x34
    int32_t _UseNumWindLocal; // 0x38
    int32_t _UseNumWindLocalMax; // 0x3c
    System::Object* _LockGlobal; // 0x40
    System::Object* _LockLocal; // 0x48
}; // Size: 0x50
#pragma pack(pop)
