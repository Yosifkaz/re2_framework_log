#pragma once
#include "..\System\Guid.hpp"
#include "..\via\GameObjectRef.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
#include ".\GmKeyHole.hpp"
class chainsaw::ContextID;
class chainsaw::InteractTriggerUseItem;
class chainsaw::GmKeyBundleAttachment;
class System::String;
class chainsaw::SoundContainerApp;
class via::GameObject;
class System::Collections::Generic::List_1_via::GameObjectRef_;
class chainsaw::KeyBundleAttachmentUserData;
class chainsaw::CharacterContext;
class chainsaw::MotionJackSupplier;
class chainsaw::ClapperboardSettings;
class chainsaw::MaterialParamAnimatior;
class via::render::Mesh;
class via::motion::Motion;
class chainsaw::PortrayalSettings;
class System::Collections::Generic::List_1_chainsaw::KeyBundleAttachmentDifinition::Key_;
class System::Collections::Generic::List_1_System::Action_;
#pragma pack(push, 1)
class chainsaw::GmKeyBundleAttachment : public chainsaw::GmKeyHole {
public:
    class AttachmentSetting : public chainsaw::AppObjectBase {
    public:
        System::String* ParentJointName; // 0x10
    }; // Size: 0x18

    class SoundParam : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class __c__DisplayClass62_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmKeyBundleAttachment* __4__this; // 0x10
        chainsaw::InteractTriggerUseItem* tr_useitem; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass66_0 {
    public:
        char pad_0[0x10];
        chainsaw::ContextID* user; // 0x10
        chainsaw::GmKeyBundleAttachment* __4__this; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class KeyPhase__ {
    }; // Size: 0x0

    class KeyPhase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::GameObjectRef _PreviewKeyObj; // 0x130
    chainsaw::GmKeyBundleAttachment::AttachmentSetting* _AttachmentSetting; // 0x160
    System::Collections::Generic::List_1_via::GameObjectRef_* _GimmickLights; // 0x168
    int32_t _CurrentPhase; // 0x170
    int32_t _RoutineNo; // 0x174
    chainsaw::KeyBundleAttachmentUserData* UserData; // 0x178
    chainsaw::CharacterContext* _User; // 0x180
    chainsaw::MotionJackSupplier* _JackSupplier; // 0x188
    chainsaw::ClapperboardSettings* _Clapperboard; // 0x190
    chainsaw::MaterialParamAnimatior* _MaterialParam; // 0x198
    via::render::Mesh* _KeyMesh; // 0x1a0
    via::motion::Motion* _KeyMotion; // 0x1a8
    chainsaw::SoundContainerApp* _Snd; // 0x1b0
    chainsaw::PortrayalSettings* _ParentPort; // 0x1b8
    float _CurrentRotateValue; // 0x1c0
    int32_t _CurrentSelectKeyNum; // 0x1c4
    System::Collections::Generic::List_1_chainsaw::KeyBundleAttachmentDifinition::Key_* Keys; // 0x1c8
    System::Collections::Generic::List_1_System::Action_* _OnStartActions; // 0x1d0
    System::Collections::Generic::List_1_System::Action_* _OnFinishActions; // 0x1d8
    int32_t _CorrectKey; // 0x1e0
    char pad_1e4[0x4];
    System::Guid _SeqHundle; // 0x1e8
}; // Size: 0x208
#pragma pack(pop)
