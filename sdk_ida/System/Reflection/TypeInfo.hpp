#pragma once
#include "..\Type.hpp"
class System::Type__;
class System::Reflection::MethodInfo;
class System::Reflection::MethodInfo__;
class System::String;
class System::Reflection::TypeInfo;
#pragma pack(push, 1)
class System::Reflection::TypeInfo : public System::Type {
public:
    class _GetDeclaredMethods_d__10 {
    public:
        char pad_0[0x10];
        int32_t __1__state; // 0x10
        char pad_14[0x4];
        System::Reflection::MethodInfo* __2__current; // 0x18
        int32_t __l__initialThreadId; // 0x20
        char pad_24[0x4];
        System::Reflection::TypeInfo* __4__this; // 0x28
        System::String* name; // 0x30
        System::String* __3__name; // 0x38
        System::Reflection::MethodInfo__* __7__wrap1; // 0x40
        int32_t __7__wrap2; // 0x48
    }; // Size: 0x4c

    class _get_DeclaredNestedTypes_d__22 {
    public:
        char pad_0[0x10];
        int32_t __1__state; // 0x10
        char pad_14[0x4];
        System::Reflection::TypeInfo* __2__current; // 0x18
        int32_t __l__initialThreadId; // 0x20
        char pad_24[0x4];
        System::Reflection::TypeInfo* __4__this; // 0x28
        System::Type__* __7__wrap1; // 0x30
        int32_t __7__wrap2; // 0x38
    }; // Size: 0x3c

}; // Size: 0x10
#pragma pack(pop)
