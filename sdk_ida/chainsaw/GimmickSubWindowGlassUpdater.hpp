#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::Timer;
class System::String;
class chainsaw::EffectsPlaySettings;
class via::render::Mesh;
class via::GameObject__;
#pragma pack(push, 1)
class chainsaw::GimmickSubWindowGlassUpdater : public chainsaw::AppBehaviorBase {
public:
    bool _IsBreaked_k__BackingField; // 0x50
    char pad_51[0x3];
    int32_t _index; // 0x54
    via::render::Mesh* _Mesh; // 0x58
    chainsaw::EffectsPlaySettings* _EffSettings; // 0x60
    System::String* _Key; // 0x68
    via::GameObject__* _After; // 0x70
    uint32_t _AfterCnt; // 0x78
    char pad_7c[0x4];
    chainsaw::Timer* _TimeLag; // 0x80
}; // Size: 0x88
#pragma pack(pop)
