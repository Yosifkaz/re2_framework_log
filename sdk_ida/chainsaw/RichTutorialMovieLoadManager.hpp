#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::Dictionary_2_chainsaw::gui::RichTutorialID_System::Boolean_;
class chainsaw::gui::RichTutorialData;
class System::Collections::Generic::List_1_chainsaw::gui::RichTutorialID_;
class System::Action_1_chainsaw::gui::RichTutorialID_;
class System::Collections::Generic::Queue_1_chainsaw::RichTutorialMovieLoadManager::WorkBase_;
class System::Object;
#pragma pack(push, 1)
class chainsaw::RichTutorialMovieLoadManager : public chainsaw::AppObjectBase {
public:
    class WorkBase : public chainsaw::AppObjectBase {
    public:
        chainsaw::gui::RichTutorialData* _TutorialData_k__BackingField; // 0x10
        int32_t Type; // 0x18
        char pad_1c[0x4];
        System::Action_1_chainsaw::gui::RichTutorialID_* _CompleteAction; // 0x20
    }; // Size: 0x28

    class WorkBase__ {
    }; // Size: 0x0

    class LoadWork : public chainsaw::RichTutorialMovieLoadManager::WorkBase {
    public:
        class Phase__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        bool _IsNeedStreamingExclusive_k__BackingField; // 0x28
        char pad_29[0x3];
        int32_t _CurrPhase; // 0x2c
        bool _IsNeedLoadMovie; // 0x30
        char pad_31[0x3];
    }; // Size: 0x34

    class UnloadWork : public chainsaw::RichTutorialMovieLoadManager::WorkBase {
    public:
        class Phase__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _CurrPhase; // 0x28
    }; // Size: 0x2c

    class Phase__ {
    }; // Size: 0x0

    class WorkType__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class WorkType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase; // 0x10
    char pad_14[0x4];
    System::Collections::Generic::Queue_1_chainsaw::RichTutorialMovieLoadManager::WorkBase_* _CurrWorks; // 0x18
    chainsaw::RichTutorialMovieLoadManager::WorkBase* _WorkInProgress; // 0x20
    System::Object* _LockObject; // 0x28
    System::Collections::Generic::List_1_chainsaw::gui::RichTutorialID_* _LoadIds; // 0x30
    System::Collections::Generic::List_1_chainsaw::gui::RichTutorialID_* _LoadingIds; // 0x38
    bool _UnloadFlag; // 0x40
    char pad_41[0x7];
    System::Collections::Generic::Dictionary_2_chainsaw::gui::RichTutorialID_System::Boolean_* _LoadNecessityTable; // 0x48
}; // Size: 0x50
#pragma pack(pop)
