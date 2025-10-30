#pragma once
#include ".\GmElevatorAccessory.hpp"
class chainsaw::CharacterContext;
class chainsaw::GmShootingGalleryElevatorButton;
class chainsaw::ClapperboardSettings;
class chainsaw::GmElevatorShootingGallery;
#pragma pack(push, 1)
class chainsaw::GmShootingGalleryElevatorButton : public chainsaw::GmElevatorAccessory {
public:
    class __c__DisplayClass14_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmShootingGalleryElevatorButton* __4__this; // 0x10
        chainsaw::CharacterContext* context; // 0x18
    }; // Size: 0x20

    chainsaw::ClapperboardSettings* _Clapperboard; // 0xb0
    chainsaw::GmElevatorShootingGallery* _GElev; // 0xb8
    int32_t _Rno0_k__BackingField; // 0xc0
    char pad_c4[0x4];
}; // Size: 0xc8
#pragma pack(pop)
