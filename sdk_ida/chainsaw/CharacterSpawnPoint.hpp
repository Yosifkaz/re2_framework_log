#pragma once
#include "..\via\mat4.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::Timer;
class System::Collections::Generic::List_1_chainsaw::CharacterSpawnPoint::RolePatternData_;
#pragma pack(push, 1)
class chainsaw::CharacterSpawnPoint : public chainsaw::AppObjectBase {
public:
    class RolePatternData : public chainsaw::AppObjectBase {
    public:
        int32_t _CharacterKindID; // 0x10
        uint32_t _RolePatternHash; // 0x14
    }; // Size: 0x18

    class RolePatternData__ {
    }; // Size: 0x0

    class SaveData : public chainsaw::AppObjectBase {
    public:
        float CoolDownTimer_TransitTime; // 0x10
    }; // Size: 0x14

    class SaveData__ {
    }; // Size: 0x0

    via::mat4 _Transform; // 0x10
    float _CoolDownTime; // 0x60
    char pad_64[0x4];
    chainsaw::Timer* _CoolDownTimer_k__BackingField; // 0x68
}; // Size: 0x70
#pragma pack(pop)
