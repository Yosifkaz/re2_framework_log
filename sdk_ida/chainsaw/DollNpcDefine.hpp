#pragma once
#include "..\System\Enum.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::DollNpcDefine : public via::clr::ManagedObject {
public:
    class Ch05600EquipWeapon__ {
    }; // Size: 0x0

    class Ch05600EquipWeapon : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
