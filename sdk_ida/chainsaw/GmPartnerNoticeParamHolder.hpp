#pragma once
#include ".\GmBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
#include ".\GimmickContext.hpp"
class chainsaw::PartnerHeadUpdater;
class System::Collections::Generic::List_1_chainsaw::GmPartnerNoticeParamHolder::SaveData::Data_;
class System::Collections::Generic::Dictionary_2_System::Guid_chainsaw::GmPartnerNoticeParamHolder::Work_;
class via::OBB__;
class Target;
class System::String;
class chainsaw::PartnerNoticeAction;
class chainsaw::PartnerNoticeAction__;
class StratumBool__;
class chainsaw::StageID__;
class System::Collections::Generic::List_1_chainsaw::GmPartnerNoticeParamHolder::ActionWork_;
class via::physics::Colliders;
#pragma pack(push, 1)
class chainsaw::GmPartnerNoticeParamHolder : public chainsaw::GmBase {
public:
    class Area : public chainsaw::AppObjectBase {
    public:
        chainsaw::PartnerControlConditions::Target* Target; // 0x10
        via::OBB__* _Box; // 0x18
    }; // Size: 0x20

    class Area__ {
    }; // Size: 0x0

    class NoticeData : public chainsaw::AppObjectBase {
    public:
        System::String* Key; // 0x10
        bool Once; // 0x18
        char pad_19[0x3];
        int32_t ActionSortType; // 0x1c
        chainsaw::PartnerNoticeAction* Action; // 0x20
        chainsaw::PartnerNoticeAction__* SubActions; // 0x28
        uint32_t Priority; // 0x30
        bool UseViewRange; // 0x34
        char pad_35[0x3];
        float StartDistance; // 0x38
        float EndDistance; // 0x3c
        bool UseDetailConditions; // 0x40
        char pad_41[0x7];
        chainsaw::RuleStratum::StratumBool__* Conditions; // 0x48
        chainsaw::StageID__* StageIDs; // 0x50
        chainsaw::GmPartnerNoticeParamHolder::Area__* Area; // 0x58
        int32_t AreaCheckType; // 0x60
        float CoolingTime; // 0x64
        int32_t _DataIndex_k__BackingField; // 0x68
        char pad_6c[0x4];
    }; // Size: 0x70

    class NoticeData__ {
    }; // Size: 0x0

    class ActionWork : public chainsaw::AppObjectBase {
    public:
        chainsaw::PartnerNoticeAction* Action; // 0x10
        bool _IsExecute; // 0x18
        char pad_19[0x3];
        float _ExecuteTimer; // 0x1c
        float _AfterWaitTime; // 0x20
        bool _IsActionEnd; // 0x24
        char pad_25[0x3];
    }; // Size: 0x28

    class ActionWork__ {
    }; // Size: 0x0

    class SaveData : public chainsaw::GimmickContext::AccessoryData {
    public:
        class Data : public chainsaw::AppObjectBase {
        public:
            uint32_t Hash; // 0x10
            bool Done; // 0x14
            char pad_15[0x3];
        }; // Size: 0x18

        class Data__ {
        }; // Size: 0x0

        System::Collections::Generic::List_1_chainsaw::GmPartnerNoticeParamHolder::SaveData::Data_* Datas; // 0x10
    }; // Size: 0x18

    class Work : public chainsaw::AppObjectBase {
    public:
        chainsaw::GmPartnerNoticeParamHolder::NoticeData* Data; // 0x10
        System::Collections::Generic::List_1_chainsaw::GmPartnerNoticeParamHolder::ActionWork_* ActionWorks; // 0x18
        bool _IsExecute; // 0x20
        bool _HasDone; // 0x21
        char pad_22[0x2];
        float _CoolingTimer; // 0x24
    }; // Size: 0x28

    class Work__ {
    }; // Size: 0x0

    class __c__DisplayClass30_0 {
    public:
        char pad_0[0x10];
        uint32_t hash; // 0x10
    }; // Size: 0x14

    class NoticeActionSortType__ {
    }; // Size: 0x0

    class NoticeActionSortType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GmPartnerNoticeParamHolder::NoticeData__* _Datas; // 0x80
    System::Collections::Generic::Dictionary_2_System::Guid_chainsaw::GmPartnerNoticeParamHolder::Work_* _Works; // 0x88
    via::physics::Colliders* _Cols; // 0x90
    chainsaw::PartnerHeadUpdater* _Registered; // 0x98
    float _HitCnt; // 0xa0
    char pad_a4[0x4];
}; // Size: 0xa8
#pragma pack(pop)
