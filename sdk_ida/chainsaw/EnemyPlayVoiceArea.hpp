#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class System::String;
class System::Collections::Generic::List_1_System::Guid_;
class chainsaw::CharacterArea;
#pragma pack(push, 1)
class chainsaw::EnemyPlayVoiceArea : public chainsaw::AppBehaviorBase {
public:
    class CheckPlayerStateTag__ {
    }; // Size: 0x0

    class CheckPlayerStateTagBit__ {
    }; // Size: 0x0

    class CheckPlayerStateTagBit : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class CheckPlayerStateTag : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _StageID; // 0x50
    char pad_54[0x4];
    System::String* _KeyName; // 0x58
    uint32_t _CkPlStateTag; // 0x60
    float _AreaInTime; // 0x64
    System::Guid _PlayStart; // 0x68
    System::Collections::Generic::List_1_System::Guid_* _PlayOnList; // 0x88
    chainsaw::CharacterArea* _characterArea; // 0x90
}; // Size: 0x98
#pragma pack(pop)
