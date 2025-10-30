#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
class System::String;
class via::GameObject;
#pragma pack(push, 1)
class app::facial::Module : public via::clr::ManagedObject {
public:
    class Parameter : public via::clr::ManagedObject {
    public:
        System::String* _DisplayName_k__BackingField; // 0x10
        int32_t _Order; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class Parameter__ {
    }; // Size: 0x0

    int32_t _Order_k__BackingField; // 0x10
    float _ElapsedSecond_k__BackingField; // 0x14
    via::GameObject* _GameObject_k__BackingField; // 0x18
    System::String* _DisplayName_k__BackingField; // 0x20
}; // Size: 0x28
#pragma pack(pop)
