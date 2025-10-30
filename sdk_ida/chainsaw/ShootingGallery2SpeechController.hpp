#pragma once
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::ICharacterTalkDiscriminator;
class chainsaw::ShootingGallery2SpeechController;
class System::Action;
class System::Collections::Generic::List_1_chainsaw::ShootingGallery2SpeechController::ShootingSpeechData_;
#pragma pack(push, 1)
class chainsaw::ShootingGallery2SpeechController : public chainsaw::AppObjectBase {
public:
    class ShootingSpeechData : public via::clr::ManagedObject {
    public:
        chainsaw::ICharacterTalkDiscriminator* Discriminator; // 0x10
        int32_t Type; // 0x18
        char pad_1c[0x4];
        System::Action* OnEnd; // 0x20
        System::Action* OnRejected; // 0x28
    }; // Size: 0x30

    class ShootingSpeechData__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass6_0 {
    public:
        char pad_0[0x10];
        int32_t type; // 0x10
        char pad_14[0x4];
        System::Action* callbackDipEnd; // 0x18
        chainsaw::ShootingGallery2SpeechController* __4__this; // 0x20
        System::Action* callbackRegected; // 0x28
    }; // Size: 0x30

    class __c__DisplayClass6_1 {
    public:
        char pad_0[0x10];
        int32_t ignoreType; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::ShootingGallery2SpeechController::ShootingSpeechData_* _Request; // 0x10
    chainsaw::ShootingGallery2SpeechController::ShootingSpeechData* _Next; // 0x18
    chainsaw::ShootingGallery2SpeechController::ShootingSpeechData* _Current; // 0x20
    chainsaw::ShootingGallery2SpeechController::ShootingSpeechData* _OldCurrent; // 0x28
}; // Size: 0x30
#pragma pack(pop)
