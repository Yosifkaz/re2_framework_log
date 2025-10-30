#pragma once
#include "..\via\vec3.hpp"
#include "..\soundlib\SoundObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::GameObject;
class chainsaw::SoundRoomRandomTone;
class TriggerInfo;
#pragma pack(push, 1)
class chainsaw::SoundRoomRandomToneParam : public soundlib::SoundObjectBase {
public:
    class TriggerInfoParam : public soundlib::SoundObjectBase {
    public:
        class MovableSourceInfo : public via::clr::ManagedObject {
        public:
            via::GameObject* _SrcGameObj_k__BackingField; // 0x10
            uint64_t _RoomId_k__BackingField; // 0x18
            via::vec3 _Direction_k__BackingField; // 0x20
            char pad_3c[0x4];
        }; // Size: 0x40

        chainsaw::SoundRoomRandomTone::TriggerInfo* _TriggerInfo_k__BackingField; // 0x10
        float _LeftAntiRepeatTime_k__BackingField; // 0x18
        bool _Playing_k__BackingField; // 0x1c
        bool _Skipped_k__BackingField; // 0x1d
        bool _Movable_k__BackingField; // 0x1e
        char pad_1f[0x1];
        chainsaw::SoundRoomRandomToneParam::TriggerInfoParam::MovableSourceInfo* _MovableSource_k__BackingField; // 0x20
    }; // Size: 0x28

    class TriggerInfoParam__ {
    }; // Size: 0x0

    chainsaw::SoundRoomRandomTone* _RoomRandomTone_k__BackingField; // 0x10
    int32_t _TriggeringCnt_k__BackingField; // 0x18
    char pad_1c[0x4];
    chainsaw::SoundRoomRandomToneParam::TriggerInfoParam__* _TriggerInfoParamList_k__BackingField; // 0x20
}; // Size: 0x28
#pragma pack(pop)
