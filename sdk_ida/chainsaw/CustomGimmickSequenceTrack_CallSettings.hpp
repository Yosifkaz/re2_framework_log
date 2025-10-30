#pragma once
#include "..\System\Guid.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class via::GameObjectRef__;
class System::Collections::Generic::List_1_chainsaw::CustomGimmickSequenceTrack_CallSettings::Work_;
class chainsaw::SequenceTrackUpdater;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::CustomGimmickSequenceTrack_CallSettings : public chainsaw::AppBehaviorBase {
public:
    class Work : public chainsaw::AppObjectBase {
    public:
        chainsaw::SequenceTrackUpdater* SeqUpdater; // 0x10
        System::Guid SeqHandle; // 0x18
    }; // Size: 0x38

    class Work__ {
    }; // Size: 0x0

    via::GameObjectRef__* _MotionObjs; // 0x50
    chainsaw::PortrayalSettings* _Portrayal; // 0x58
    System::Collections::Generic::List_1_chainsaw::CustomGimmickSequenceTrack_CallSettings::Work_* _Works; // 0x60
}; // Size: 0x68
#pragma pack(pop)
