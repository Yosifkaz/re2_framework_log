#pragma once
#include "..\..\vec3.hpp"
#include ".\EPVExpertBase.hpp"
#include "..\..\clr\ManagedObject.hpp"
class ObjectLandingElement;
class via::GameObject;
class via::effect::script::TinyTimer;
class via::effect::script::EPVExpertObjectLanding;
class System::Collections::Generic::IEnumerator_1_via::effect::script::EPVExpertObjectLandingData::ObjectLandingE4005315817691061471;
#pragma pack(push, 1)
class via::effect::script::EPVExpertObjectLanding : public via::effect::script::EPVExpertBase {
public:
    class Player : public via::clr::ManagedObject {
    public:
        class PlayTrack : public via::clr::ManagedObject {
        public:
            via::effect::script::EPVExpertObjectLandingData::ObjectLandingElement* PlayData; // 0x10
            via::effect::script::TinyTimer* RepeatTimer; // 0x18
            via::vec3 EmitPos; // 0x20
            char pad_3c[0x4];
            via::vec3 EmitAxisZ; // 0x40
            char pad_5c[0x10];
        }; // Size: 0x6c

        class PlayTrack__ {
        }; // Size: 0x0

        bool _IsUsed_k__BackingField; // 0x10
        char pad_11[0x7];
        via::GameObject* Owner; // 0x18
        via::effect::script::EPVExpertObjectLanding::Player::PlayTrack__* Tracks; // 0x20
    }; // Size: 0x28

    class Player__ {
    }; // Size: 0x0

    class _getTargetElements_d__5 {
    public:
        char pad_0[0x10];
        int32_t __1__state; // 0x10
        char pad_14[0x4];
        via::effect::script::EPVExpertObjectLandingData::ObjectLandingElement* __2__current; // 0x18
        int32_t __l__initialThreadId; // 0x20
        char pad_24[0x4];
        via::effect::script::EPVExpertObjectLanding* __4__this; // 0x28
        uint32_t _i_5__2; // 0x30
        char pad_34[0x4];
        System::Collections::Generic::IEnumerator_1_via::effect::script::EPVExpertObjectLandingData::ObjectLandingE4005315817691061471* __7__wrap2; // 0x38
    }; // Size: 0x40

    via::effect::script::EPVExpertObjectLanding::Player__* Players; // 0x68
}; // Size: 0x70
#pragma pack(pop)
