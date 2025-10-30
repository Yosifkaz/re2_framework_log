#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class chainsaw::SoundFlags;
#pragma pack(push, 1)
class chainsaw::SoundRoomToneSettings : public via::clr::ManagedObject {
public:
    class FlagsTarget : public via::clr::ManagedObject {
    public:
        uint32_t _RoomHash; // 0x10
    }; // Size: 0x14

    class FlagsTarget__ {
    }; // Size: 0x0

    class FlagsAction : public via::clr::ManagedObject {
    public:
        class Type__ {
        }; // Size: 0x0

        class Type : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _RoomTone; // 0x10
        int32_t _Wind; // 0x14
        int32_t _Rain; // 0x18
    }; // Size: 0x1c

    chainsaw::SoundFlags* _Flags; // 0x10
    chainsaw::SoundRoomToneSettings::FlagsTarget__* _Targets; // 0x18
    chainsaw::SoundRoomToneSettings::FlagsAction* _Action; // 0x20
}; // Size: 0x28
#pragma pack(pop)
