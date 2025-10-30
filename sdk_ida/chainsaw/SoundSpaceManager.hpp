#pragma once
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::SoundZoneShape_;
class System::Action_1_System::UInt32_;
#pragma pack(push, 1)
class chainsaw::SoundSpaceManager : public chainsaw::AppObjectBase {
public:
    class __c {
    }; // Size: 0x0

    uint32_t _RtpcRoomSizeId; // 0x10
    uint32_t _RtpcEarlyReflectionId; // 0x14
    uint32_t _RtpcLateReflectionId; // 0x18
    uint32_t _VolumeValueChangeDuration; // 0x1c
    int32_t _CurrentStage; // 0x20
    int32_t _CurrentZoneBgm; // 0x24
    float _RoomSize; // 0x28
    float _EarlyReflection; // 0x2c
    float _LateReflection; // 0x30
    float _WallDistanceFR; // 0x34
    float _WallDistanceFL; // 0x38
    float _WallDistanceBR; // 0x3c
    float _WallDistanceBL; // 0x40
    float _MaxDistance_k__BackingField; // 0x44
    System::Collections::Generic::List_1_chainsaw::SoundZoneShape_* _BgmZoneShapeList; // 0x48
    System::Action_1_System::UInt32_* OnBgmSpaceChanged; // 0x50
}; // Size: 0x58
#pragma pack(pop)
