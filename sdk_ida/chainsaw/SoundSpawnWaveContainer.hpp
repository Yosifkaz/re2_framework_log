#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\SoundContainerApp.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::CharacterSpawnParam;
class via::GameObject;
class chainsaw::CharacterSpawnWaveController;
class via::vec3__;
#pragma pack(push, 1)
class chainsaw::SoundSpawnWaveContainer : public chainsaw::SoundContainerApp {
public:
    class PlayingInfo : public via::clr::ManagedObject {
    public:
        chainsaw::CharacterSpawnParam* SpawnParam; // 0x10
        via::GameObject* GameObject; // 0x18
        bool Playing; // 0x20
        bool PlayEnd; // 0x21
        char pad_22[0x6];
    }; // Size: 0x28

    class PlayingInfo__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    bool _NotUpdate_k__BackingField; // 0x150
    char pad_151[0x7];
    via::GameObjectRef _SpawnWaveControllerObj; // 0x158
    int32_t _CurrentWaveNo; // 0x188
    char pad_18c[0x4];
    chainsaw::SoundSpawnWaveContainer::PlayingInfo__* _PlayingInfoList; // 0x190
}; // Size: 0x198
#pragma pack(pop)
