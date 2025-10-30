#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include "..\AppSingletonBase.hpp"
#include "..\System\Enum.hpp"
#include ".\GameOccurrenceObserverSpecifier.hpp"
class System::Action_1_chainsaw::GameConditionCollector::Statement_;
class MapFloorID__;
class System::String;
class System::Collections::Generic::List_1_chainsaw::GameConditionCollector::Work_;
class share::MutexObject;
class chainsaw::FlagCondition;
class System::Collections::Generic::List_1_System::Collections::Generic::List_1_chainsaw::GameConditionCollector::_10252459469040214678;
class chainsaw::gui::PurposeID__;
class chainsaw::gui::SubProgressID__;
class System::Predicate_1_chainsaw::GameConditionCollector::Work_;
class System::Collections::Generic::List_1_chainsaw::GameConditionCollector::Group_;
class System::Action;
#pragma pack(push, 1)
class chainsaw::GameConditionCollector : public AppSingletonBase {
public:
    class Statement : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class EventReceiver : public chainsaw::AppObjectBase {
    public:
        System::Action_1_chainsaw::GameConditionCollector::Statement_* _OnEnable; // 0x10
        System::Action_1_chainsaw::GameConditionCollector::Statement_* _OnDisable; // 0x18
    }; // Size: 0x20

    class Condition : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class ConditionContainser : public chainsaw::AppObjectBase {
    public:
        chainsaw::GameConditionCollector::Condition* Data; // 0x10
    }; // Size: 0x18

    class ConditionContainser__ {
    }; // Size: 0x0

    class ConditionList : public chainsaw::AppObjectBase {
    public:
        int32_t Logic; // 0x10
        char pad_14[0x4];
        chainsaw::GameConditionCollector::ConditionContainser__* Conditions; // 0x18
    }; // Size: 0x20

    class StatementContainerBase : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class BlockBase : public chainsaw::AppObjectBase {
    public:
        System::String* KeyName; // 0x10
        chainsaw::GameConditionCollector::ConditionList* ConditionList; // 0x18
    }; // Size: 0x20

    class Group : public chainsaw::GameConditionCollector::EventReceiver {
    public:
        int32_t _GroupType_k__BackingField; // 0x20
        int32_t Priority; // 0x24
        System::Collections::Generic::List_1_chainsaw::GameConditionCollector::Work_* Works; // 0x28
        chainsaw::GameConditionCollector::ConditionList* GlobalCondition; // 0x30
    }; // Size: 0x38

    class Work : public chainsaw::GameConditionCollector::EventReceiver {
    public:
        bool Enable; // 0x20
        char pad_21[0x3];
        int32_t _GroupType_k__BackingField; // 0x24
        chainsaw::GameConditionCollector::BlockBase* _Block_k__BackingField; // 0x28
        uint32_t _Hash_k__BackingField; // 0x30
        uint32_t _ConditionFlag_k__BackingField; // 0x34
    }; // Size: 0x38

    class Work__ {
    }; // Size: 0x0

    class Group__ {
    }; // Size: 0x0

    class StatementContainerPurpose : public chainsaw::GameConditionCollector::StatementContainerBase {
    public:
        chainsaw::GameConditionCollector::Statement* _Data; // 0x10
    }; // Size: 0x18

    class BlockPurpose : public chainsaw::GameConditionCollector::BlockBase {
    public:
        chainsaw::GameConditionCollector::StatementContainerPurpose* _Statement; // 0x20
    }; // Size: 0x28

    class BlockPurpose__ {
    }; // Size: 0x0

    class StatementTutorial : public chainsaw::GameConditionCollector::Statement {
    public:
        int32_t Tutorial; // 0x10
        int32_t RichTutorial; // 0x14
    }; // Size: 0x18

    class StatementContainerTutorial : public chainsaw::GameConditionCollector::StatementContainerBase {
    public:
        chainsaw::GameConditionCollector::StatementTutorial* _Data; // 0x10
    }; // Size: 0x18

    class BlockTutorial : public chainsaw::GameConditionCollector::BlockBase {
    public:
        chainsaw::GameConditionCollector::StatementContainerTutorial* _Statement; // 0x20
    }; // Size: 0x28

    class BlockTutorial__ {
    }; // Size: 0x0

    class StatementContainerMapObjective : public chainsaw::GameConditionCollector::StatementContainerBase {
    public:
        chainsaw::GameConditionCollector::StatementMapObjective* _Data; // 0x10
    }; // Size: 0x18

    class BlockMapObjective : public chainsaw::GameConditionCollector::BlockBase {
    public:
        chainsaw::GameConditionCollector::StatementContainerMapObjective* _Statement; // 0x20
    }; // Size: 0x28

    class BlockMapObjective__ {
    }; // Size: 0x0

    class Statement__ {
    }; // Size: 0x0

    class StatementMapObjective : public chainsaw::GameConditionCollector::Statement {
    public:
        System::String* _ObjectiveUniqueKey; // 0x10
        bool _Enable; // 0x18
        char pad_19[0x7];
        via::vec3 _InGameObjectivePos; // 0x20
        bool _IsRequestMediate; // 0x3c
        char pad_3d[0x3];
        System::Guid _MsgID; // 0x40
    }; // Size: 0x60

    class ConditionChapter : public chainsaw::GameConditionCollector::Condition {
    public:
        int32_t Compare; // 0x10
        int32_t Chapter; // 0x14
    }; // Size: 0x18

    class ConditionPlayerHP : public chainsaw::GameConditionCollector::Condition {
    public:
        int32_t Compare; // 0x10
        int32_t HP; // 0x14
    }; // Size: 0x18

    class ConditionSceanrioFlag : public chainsaw::GameConditionCollector::Condition {
    public:
        chainsaw::FlagCondition* Flags; // 0x10
    }; // Size: 0x18

    class ConditionItem : public chainsaw::GameConditionCollector::Condition {
    public:
        int32_t Compare; // 0x10
        int32_t Count; // 0x14
        int32_t ItemID; // 0x18
    }; // Size: 0x1c

    class ConditionUI : public chainsaw::GameConditionCollector::Condition {
    }; // Size: 0x10

    class ConditionPurpose : public chainsaw::GameConditionCollector::Condition {
    public:
        class __c__DisplayClass4_0 {
        public:
            char pad_0[0x10];
            int32_t currPurpose; // 0x10
        }; // Size: 0x14

        bool checkEnableFlag; // 0x10
        char pad_11[0x7];
        chainsaw::gui::PurposeID__* PurposeIDs; // 0x18
    }; // Size: 0x20

    class ConditionSubProgress : public chainsaw::GameConditionCollector::Condition {
    public:
        class __c__DisplayClass4_0 {
        public:
            char pad_0[0x10];
            int32_t target; // 0x10
        }; // Size: 0x14

        bool checkEnableFlag; // 0x10
        char pad_11[0x7];
        chainsaw::gui::SubProgressID__* SubProgressIDs; // 0x18
    }; // Size: 0x20

    class StatementContainerCommon : public chainsaw::GameConditionCollector::StatementContainerBase {
    public:
        chainsaw::GameConditionCollector::Statement* _Data; // 0x10
    }; // Size: 0x18

    class StatementPurposeCommon : public chainsaw::AppObjectBase {
    public:
        System::Guid _MsgID; // 0x10
        char pad_30[0x4];
        bool _IsHideCenter; // 0x34
        char pad_35[0xf];
    }; // Size: 0x44

    class StatementPurpose : public chainsaw::GameConditionCollector::Statement {
    public:
        int32_t Purpose; // 0x10
        bool _IsRequestMediate; // 0x14
        char pad_15[0x3];
        chainsaw::GameConditionCollector::StatementPurposeCommon* CommonData; // 0x18
    }; // Size: 0x20

    class StatementSubProgress : public chainsaw::GameConditionCollector::Statement {
    public:
        int32_t SubProgress; // 0x10
        char pad_14[0x4];
        chainsaw::GameConditionCollector::StatementPurposeCommon* CommonData; // 0x18
    }; // Size: 0x20

    class GameOccurrenceObserverConditionCollectorParam : public chainsaw::GameOccurrenceObserverSpecifier::UserParamBase {
    public:
        int32_t Type; // 0x10
    }; // Size: 0x14

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass55_0 {
    public:
        char pad_0[0x10];
        uint32_t hash; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass56_0 {
    public:
        char pad_0[0x10];
        uint32_t hash; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass61_0 {
    public:
        char pad_0[0x10];
        int32_t type; // 0x10
        char pad_14[0x4];
        System::Predicate_1_chainsaw::GameConditionCollector::Work_* __9__0; // 0x18
    }; // Size: 0x20

    class GroupType__ {
    }; // Size: 0x0

    class FinishType__ {
    }; // Size: 0x0

    class ConditionType__ {
    }; // Size: 0x0

    class StatementType__ {
    }; // Size: 0x0

    class StatementPurposeType__ {
    }; // Size: 0x0

    class GroupType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ConditionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class StatementType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class StatementPurposeType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class FinishType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_System::Collections::Generic::List_1_chainsaw::GameConditionCollector::_10252459469040214678* _WkGrouped; // 0x10
    System::Collections::Generic::List_1_chainsaw::GameConditionCollector::Group_* _Groups; // 0x18
    bool _NeedResistAppendEventOnEnable; // 0x20
    bool _NeedResistAppendEventOnDisable; // 0x21
    char pad_22[0x2];
    uint32_t _RequestRecalc; // 0x24
    share::MutexObject* _RequestRecalcRWLock; // 0x28
    System::Action* onInitializeInGame; // 0x30
}; // Size: 0x38
#pragma pack(pop)
