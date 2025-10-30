#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::List_1_System::Guid_;
class System::String;
class System::Collections::Generic::List_1_chainsaw::EnemyVoiceControlUserData::Data_;
#pragma pack(push, 1)
class chainsaw::EnemyVoiceControlUserData : public chainsaw::AppUserdataBase {
public:
    class Data : public via::clr::ManagedObject {
    public:
        System::String* _Keyword; // 0x10
        System::Collections::Generic::List_1_System::Guid_* _MessageIDList; // 0x18
        bool _IsSequential; // 0x20
        bool _IsPlayManyTimes; // 0x21
        char pad_22[0x2];
        float _StartTimeSec; // 0x24
        bool _IsCutScenePlayCancel; // 0x28
        bool _IsEnablePlayGameOver; // 0x29
        char pad_2a[0x2];
        float _IntervalTimeSec; // 0x2c
        bool _IsOtherPlayIntervalReset; // 0x30
        bool _IsDamageActionCancel; // 0x31
        char pad_32[0x6];
        System::String* _NextDataKeyword; // 0x38
    }; // Size: 0x40

    class Data__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::EnemyVoiceControlUserData::Data_* _DataList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
