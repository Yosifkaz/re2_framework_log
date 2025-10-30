#pragma once
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
#include "..\share\SaveDataBase.hpp"
class System::Collections::Generic::Dictionary_2_System::Int32_chainsaw::gui::RichTutorialData_;
class chainsaw::FuzzyTutorialManager;
class System::Collections::Generic::List_1_chainsaw::gui::TutorialSingleDispSaveData_;
class System::Collections::Generic::List_1_chainsaw::gui::RichTutorialID_;
class System::Collections::Generic::Dictionary_2_System::Int32_chainsaw::gui::TutorialDispSetting_;
class chainsaw::RichTutorialMediator;
class System::Collections::Generic::Dictionary_2_System::Int32_chainsaw::gui::TutorialData_;
class System::Collections::Generic::Dictionary_2_System::Int32_System::Collections::Generic::List_1_chainsaw::Game6687177804528201266;
class chainsaw::gui::RichTutorialDispData;
class System::Action_1_chainsaw::gui::RichTutorialID_;
class chainsaw::gui::TutorialDispData;
class chainsaw::TutorialGameOccurrenceObserver;
class share::MutexObject;
class System::Collections::Generic::List_1_chainsaw::gui::TutorialDispWork_;
class chainsaw::gui::TutorialDispWork;
class chainsaw::TutorialGuiBehavior;
class System::Action_1_chainsaw::gui::TutorialID_;
#pragma pack(push, 1)
class chainsaw::TutorialManager : public AppSingletonBase {
public:
    class SystemSaveData : public share::SaveDataBase {
    public:
        System::Collections::Generic::List_1_chainsaw::gui::TutorialSingleDispSaveData_* RichTutorialDispSaveData; // 0x18
    }; // Size: 0x20

    class GameSaveData : public share::SaveDataBase {
    public:
        System::Collections::Generic::List_1_chainsaw::gui::TutorialSingleDispSaveData_* TutorialDispSaveData; // 0x18
    }; // Size: 0x20

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass74_0 {
    public:
        char pad_0[0x10];
        int32_t id; // 0x10
    }; // Size: 0x14

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t optionDispTutorialID; // 0x10
    int32_t _CurrPhase_k__BackingField; // 0x14
    chainsaw::FuzzyTutorialManager* _FuzzyTutorialManager_k__BackingField; // 0x18
    chainsaw::RichTutorialMediator* _RichTutorialMediator_k__BackingField; // 0x20
    bool _IsVisibleTutorial_k__BackingField; // 0x28
    char pad_29[0x7];
    System::Collections::Generic::Dictionary_2_System::Int32_chainsaw::gui::TutorialData_* _TutorialDataDict; // 0x30
    System::Collections::Generic::Dictionary_2_System::Int32_chainsaw::gui::TutorialDispSetting_* _TutorialDispSettingTable; // 0x38
    System::Collections::Generic::Dictionary_2_System::Int32_System::Collections::Generic::List_1_chainsaw::Game6687177804528201266* _TutorialOccurrenceTriggerTable; // 0x40
    System::Collections::Generic::Dictionary_2_System::Int32_chainsaw::gui::RichTutorialData_* _RichTutorialDataDict; // 0x48
    System::Collections::Generic::List_1_chainsaw::gui::RichTutorialID_* _RichTutorialSort; // 0x50
    System::Collections::Generic::List_1_chainsaw::gui::RichTutorialID_* _RichTutorialDispIgnore; // 0x58
    chainsaw::gui::RichTutorialDispData* _RichTutorialDispData; // 0x60
    chainsaw::gui::TutorialDispData* _TutorialDispData; // 0x68
    chainsaw::TutorialGameOccurrenceObserver* _OccurrenceObserver; // 0x70
    System::Collections::Generic::List_1_chainsaw::gui::TutorialDispWork_* _TutorialDispWorkList; // 0x78
    chainsaw::gui::TutorialDispWork* _CurrActiveWork; // 0x80
    float _RichTutorialEnableInputButtonTimer; // 0x88
    char pad_8c[0x4];
    chainsaw::TutorialGuiBehavior* _TutrialGui; // 0x90
    share::MutexObject* _LockObj; // 0x98
    System::Action_1_chainsaw::gui::TutorialID_* OnTutorialFirstDispStart; // 0xa0
    System::Action_1_chainsaw::gui::TutorialID_* OnTutorialDispEnd; // 0xa8
    System::Action_1_chainsaw::gui::RichTutorialID_* OnRichTutorialFirstDispStart; // 0xb0
    System::Action_1_chainsaw::gui::RichTutorialID_* OnRichTutorialDispEnd; // 0xb8
    uint32_t _SystemSaveDataVersion_k__BackingField; // 0xc0
    uint32_t _SystemSaveDataHash_k__BackingField; // 0xc4
    uint32_t _GameSaveDataVersion_k__BackingField; // 0xc8
    uint32_t _GameSaveDataHash_k__BackingField; // 0xcc
}; // Size: 0xd0
#pragma pack(pop)
