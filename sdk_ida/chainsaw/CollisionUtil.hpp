#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::CollisionUtil : public chainsaw::AppObjectBase {
public:
    class Material : public via::clr::ManagedObject {
    public:
        class Effect__ {
        }; // Size: 0x0

        class Effect : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

    }; // Size: 0x10

    class Layer : public via::clr::ManagedObject {
    }; // Size: 0x10

    class Terrain_VS_Character_Mask : public via::clr::ManagedObject {
    }; // Size: 0x10

    class Attack_VS_Damage_Mask : public via::clr::ManagedObject {
    }; // Size: 0x10

    class Effect_VS_Bullet_Mask : public via::clr::ManagedObject {
    }; // Size: 0x10

    class Character_VS_Gimmick_Mask : public via::clr::ManagedObject {
    }; // Size: 0x10

    class Attribute : public via::clr::ManagedObject {
    }; // Size: 0x10

    class Filter : public via::clr::ManagedObject {
    }; // Size: 0x10

}; // Size: 0x10
#pragma pack(pop)
