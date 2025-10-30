#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::EnemyPlayVoiceArea;
#pragma pack(push, 1)
class chainsaw::EnemyAreaVoiceWork : public chainsaw::AppObjectBase {
public:
    float _Timer; // 0x10
    char pad_14[0x4];
    chainsaw::EnemyPlayVoiceArea* _Param; // 0x18
    bool _PlayVoice; // 0x20
    char pad_21[0x7];
}; // Size: 0x28
#pragma pack(pop)
