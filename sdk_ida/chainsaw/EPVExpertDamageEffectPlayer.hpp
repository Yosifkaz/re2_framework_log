#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class chainsaw::EPVExpertDamageEffectElement;
class System::Collections::Generic::List_1_via::effect::script::CreatedEffectContainer_;
class chainsaw::effect::DamageEffectRequestInfo;
class chainsaw::EPVExpertDamageEffect;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::EPVExpertDamageEffectPlayer : public chainsaw::AppObjectBase {
public:
    class TrackRecord : public via::clr::ManagedObject {
    public:
        bool _IsEmitEffect_k__BackingField; // 0x10
        char pad_11[0x7];
        chainsaw::EPVExpertDamageEffectElement* _Element_k__BackingField; // 0x18
    }; // Size: 0x20

    class TrackRecord__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class PlayState__ {
    }; // Size: 0x0

    class PlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _PlayState; // 0x10
    char pad_14[0x4];
    chainsaw::EPVExpertDamageEffect* _Owner; // 0x18
    chainsaw::EPVExpertDamageEffectPlayer::TrackRecord__* _Tracks; // 0x20
    System::Collections::Generic::List_1_via::effect::script::CreatedEffectContainer_* _Containers; // 0x28
    chainsaw::effect::DamageEffectRequestInfo* _RequestInfo; // 0x30
    via::Joint* _EmitJoint; // 0x38
    via::vec3 _EmitPosition; // 0x40
    char pad_5c[0x4];
    via::Quaternion _EmitRotation; // 0x60
    via::vec3 _EmitDirection; // 0x80
    char pad_9c[0x4];
    via::Joint* _AttackerJoint; // 0xa0
    char pad_a8[0x8];
}; // Size: 0xb0
#pragma pack(pop)
