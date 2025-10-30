#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::ContextID : public chainsaw::AppObjectBase {
public:
    class EntityCategory__ {
    }; // Size: 0x0

    class SceneKind__ {
    }; // Size: 0x0

    class EntityCategory : public System::Enum {
    public:
        int8_t value__; // 0x10
    }; // Size: 0x11

    class SceneKind : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* _StringCache; // 0x10
    int8_t _Category; // 0x18
    uint8_t _Kind; // 0x19
    bool RequestUpdateCode; // 0x1a
    char pad_1b[0x1];
    int32_t _Group; // 0x1c
    int32_t _Index; // 0x20
    uint32_t _Code; // 0x24
}; // Size: 0x28
#pragma pack(pop)
