#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::NameHash;
class chainsaw::SoundCharacterContainer;
class via::userdata::VariableSingleHandle;
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::VoiceFacialController : public chainsaw::AppBehaviorBase {
public:
    chainsaw::NameHash* _UserVariableName; // 0x50
    float _BlendTime; // 0x58
    char pad_5c[0x4];
    via::userdata::VariableSingleHandle* _BlendRateHandle_k__BackingField; // 0x60
    via::motion::Motion* _Motion_k__BackingField; // 0x68
    chainsaw::SoundCharacterContainer* _SoundContainer_k__BackingField; // 0x70
    float _CurrentBlendRate_k__BackingField; // 0x78
    char pad_7c[0x4];
}; // Size: 0x80
#pragma pack(pop)
