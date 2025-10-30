#pragma once
#include "..\via\AABB.hpp"
#include "..\soundlib\SoundRoom.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::SoundSpatialShape__;
class via::simplewwise::SimpleGeometry;
class System::Collections::Generic::HashSet_1_System::UInt32_;
#pragma pack(push, 1)
class chainsaw::SoundRoomApp : public soundlib::SoundRoom {
public:
    class StageZone : public via::clr::ManagedObject {
    public:
        uint32_t _RoomHash; // 0x10
    }; // Size: 0x14

    class StageZone__ {
    }; // Size: 0x0

    uint32_t _RoomTone; // 0x50
    bool _Outdoor; // 0x54
    char pad_55[0x3];
    uint32_t _RandomTonePresetId; // 0x58
    uint32_t _SwitchGunRev; // 0x5c
    uint32_t _SwitchGroupGunRev; // 0x60
    uint32_t _RoomWind; // 0x64
    float _WindGain; // 0x68
    float _WindLpfValue; // 0x6c
    uint32_t _RoomRain; // 0x70
    float _RainGain; // 0x74
    float _RainLpfValue; // 0x78
    int32_t _Priority; // 0x7c
    via::AABB _BoundingAABB; // 0x80
    char pad_bc[0x4];
    bool _Registered; // 0xc0
    char pad_c1[0x3];
    float _ListenerDistance; // 0xc4
    bool _LimitedRegistration; // 0xc8
    char pad_c9[0x7];
    via::simplewwise::SimpleGeometry* _Geometry_k__BackingField; // 0xd0
    bool _HasLimitRegistration_k__BackingField; // 0xd8
    char pad_d9[0x7];
    System::Collections::Generic::HashSet_1_System::UInt32_* _LimitRegistrationRoomSet_k__BackingField; // 0xe0
    char pad_e8[0x8];
}; // Size: 0xf0
#pragma pack(pop)
