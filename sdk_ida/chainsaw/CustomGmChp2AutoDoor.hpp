#pragma once
#include "..\via\Color.hpp"
#include ".\AppBehaviorBase.hpp"
class System::String;
class via::render::Mesh;
class chainsaw::PortrayalSettings;
class chainsaw::GmAutoDoor;
class chainsaw::SoundContainerApp;
#pragma pack(push, 1)
class chainsaw::CustomGmChp2AutoDoor : public chainsaw::AppBehaviorBase {
public:
    uint32_t SND_RED; // 0x50
    uint32_t SND_GREEN; // 0x54
    via::Color _ColorLock; // 0x58
    char pad_6c[0x4];
    via::render::Mesh* _Mesh; // 0x70
    chainsaw::GmAutoDoor* _Gm; // 0x78
    chainsaw::PortrayalSettings* _Portrayal; // 0x80
    chainsaw::SoundContainerApp* _Snd; // 0x88
    float _ColorCnt; // 0x90
    int32_t _Rno; // 0x94
    bool _OldRed; // 0x98
    char pad_99[0x7];
}; // Size: 0xa0
#pragma pack(pop)
