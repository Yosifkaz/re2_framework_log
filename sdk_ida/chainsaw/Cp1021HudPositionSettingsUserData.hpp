#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::Cp1021HudPositionSettingsUserData : public chainsaw::AppUserdataBase {
public:
    class PositionSettings : public chainsaw::AppObjectBase {
    public:
        class CharacterData : public via::clr::ManagedObject {
        public:
            int32_t _CharacterKindID; // 0x10
            char pad_14[0x4];
            chainsaw::Cp1021HudPositionSettingsUserData::Data* _Settings; // 0x18
        }; // Size: 0x20

        class CharacterData__ {
        }; // Size: 0x0

        chainsaw::Cp1021HudPositionSettingsUserData::Data* _Common; // 0x10
        chainsaw::Cp1021HudPositionSettingsUserData::PositionSettings::CharacterData__* _CharacterSettingsArray; // 0x18
    }; // Size: 0x20

    class Data : public chainsaw::AppObjectBase {
    public:
        chainsaw::NameHash* _Joint; // 0x10
        char pad_18[0x8];
        via::vec3 _Offset; // 0x20
    }; // Size: 0x3c

    chainsaw::Cp1021HudPositionSettingsUserData::PositionSettings* _DefeatHud; // 0x20
}; // Size: 0x28
#pragma pack(pop)
