#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::RichTutorialWindowManager;
class System::Action_2_chainsaw::gui::RichTutorialID_System::Int32_;
class chainsaw::gui::RichTutorialData;
class System::Action_3_chainsaw::RichTutorialTextureID_chainsaw::RichTutorialMovieID_System::Action_;
class System::Collections::Generic::List_1_chainsaw::RichTutorialWindowManager::Work_;
class chainsaw::gui::richtutorial::StreamingModule;
#pragma pack(push, 1)
class chainsaw::RichTutorialWindowManager : public chainsaw::AppObjectBase {
public:
    class Work : public chainsaw::AppObjectBase {
    public:
        class State__ {
        }; // Size: 0x0

        class State : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _OperationID_k__BackingField; // 0x10
        char pad_14[0x4];
        chainsaw::gui::RichTutorialData* _OperationData_k__BackingField; // 0x18
        int32_t _Page_k__BackingField; // 0x20
        bool _deleteTag_k__BackingField; // 0x24
        char pad_25[0x3];
        int32_t _CurrState; // 0x28
        char pad_2c[0x4];
    }; // Size: 0x30

    class Work__ {
    }; // Size: 0x0

    class WorkLoad : public chainsaw::RichTutorialWindowManager::Work {
    public:
        System::Action_3_chainsaw::RichTutorialTextureID_chainsaw::RichTutorialMovieID_System::Action_* _LoadAction; // 0x30
    }; // Size: 0x38

    class WorkUnLoad : public chainsaw::RichTutorialWindowManager::Work {
    public:
        System::Action_2_chainsaw::gui::RichTutorialID_System::Int32_* _Unload; // 0x30
    }; // Size: 0x38

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass22_0 {
    public:
        char pad_0[0x10];
        chainsaw::RichTutorialWindowManager* __4__this; // 0x10
        int32_t i; // 0x18
    }; // Size: 0x1c

    class __c__DisplayClass22_1 {
    public:
        char pad_0[0x10];
        int32_t id; // 0x10
        int32_t page; // 0x14
        chainsaw::RichTutorialWindowManager::__c__DisplayClass22_0* CS___8__locals1; // 0x18
    }; // Size: 0x20

    class WorkType__ {
    }; // Size: 0x0

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class WorkType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::gui::richtutorial::StreamingModule* _StreamingModule_k__BackingField; // 0x18
    System::Collections::Generic::List_1_chainsaw::RichTutorialWindowManager::Work_* _Works; // 0x20
    chainsaw::RichTutorialWindowManager::Work* _CurrWork; // 0x28
    bool _IsClosing; // 0x30
    char pad_31[0x7];
}; // Size: 0x38
#pragma pack(pop)
