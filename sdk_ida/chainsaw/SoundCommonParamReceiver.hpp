#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::String;
class chainsaw::SoundContainerApp;
class System::UInt32__;
#pragma pack(push, 1)
class chainsaw::SoundCommonParamReceiver : public chainsaw::AppBehaviorBase {
public:
    class SoundKeyValue : public via::clr::ManagedObject {
    public:
        class KeyValueType__ {
        }; // Size: 0x0

        class KeyValueType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _Type; // 0x10
        uint32_t _Key; // 0x14
        uint32_t _StateGroup; // 0x18
        char pad_1c[0x4];
        System::String* _TriggerGroup; // 0x20
        System::String* _ValueGroup; // 0x28
        System::UInt32__* _States; // 0x30
        System::UInt32__* _Triggers; // 0x38
        System::UInt32__* _Values; // 0x40
    }; // Size: 0x48

    class SoundKeyValue__ {
    }; // Size: 0x0

    uint32_t _BgmSubChapterStateGroupId; // 0x50
    uint32_t _BattleArea; // 0x54
    uint32_t _BattleWave; // 0x58
    int32_t _BattleWaveValue; // 0x5c
    chainsaw::SoundCommonParamReceiver::SoundKeyValue__* _KeyValues; // 0x60
    chainsaw::SoundContainerApp* _Container; // 0x68
}; // Size: 0x70
#pragma pack(pop)
