#pragma once
#include "..\System\Guid.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::CharacterHeadUpdater;
class chainsaw::Facial;
class chainsaw::CharacterContext;
class chainsaw::gui::MessageParamHandleBase;
class Action;
class chainsaw::MessageSpeakerRegister;
class System::String;
#pragma pack(push, 1)
class chainsaw::DialogControllerBase : public chainsaw::AppBehaviorBase {
public:
    chainsaw::CharacterHeadUpdater* _CharacterHead_k__BackingField; // 0x50
    chainsaw::gui::MessageParamHandleBase* _CurrentHandle_k__BackingField; // 0x58
    chainsaw::MessageSpeakerRegister* _MessageSpeakerRegister_k__BackingField; // 0x60
    System::Guid _CurrentMessageID_k__BackingField; // 0x68
    System::String* CurrentLookType; // 0x88
    bool _IsInit; // 0x90
    char pad_91[0x7];
    chainsaw::Facial* _RefFaceController; // 0x98
}; // Size: 0xa0
#pragma pack(pop)
