#pragma once
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::GuiResourceKeyBase;
class System::Predicate_1_chainsaw::GuiResourceKeyBase_;
class chainsaw::GuiResourceManager;
class via::GameObject;
class chainsaw::GuiResourceControllerBase;
class chainsaw::GuiResourceSetupArgsBase;
class System::Collections::Generic::Dictionary_2_System::Int32_chainsaw::GuiPrefabController_;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::GuiPrefabController_;
class chainsaw::GuiMovieLoader_1_chainsaw::RichTutorialMovieID_;
class chainsaw::RichTutorialMovieLoadManager;
class chainsaw::UVSequenceResourceManager;
class chainsaw::GuiStreamingManager;
class chainsaw::GuiMovieResourceMediator;
class chainsaw::RichTutorialWindowManager;
class System::Collections::Generic::Dictionary_2_chainsaw::GuiResourceManager::LoaderType_chainsaw::TextureLoade655084337184201717;
class chainsaw::GuiMovieLoader_1_chainsaw::RadioMsgMovieID_;
class chainsaw::GuiMovieLoader_1_chainsaw::OptionDescMovieID_;
class System::Collections::Generic::List_1_chainsaw::GuiResourceManager::Resource_;
class System::Collections::Generic::List_1_chainsaw::GuiResourceKeyBase_;
#pragma pack(push, 1)
class chainsaw::GuiResourceManager : public AppSingletonBase {
public:
    class LoaderType__ {
    }; // Size: 0x0

    class Resource : public chainsaw::AppObjectBase {
    public:
        chainsaw::GuiResourceKeyBase* Key; // 0x10
        chainsaw::GuiResourceControllerBase* GuiResourceController; // 0x18
    }; // Size: 0x20

    class Resource__ {
    }; // Size: 0x0

    class __c__DisplayClass93_0 {
    public:
        char pad_0[0x10];
        chainsaw::GuiResourceSetupArgsBase* setupArgs; // 0x10
        chainsaw::GuiResourceManager* __4__this; // 0x18
        chainsaw::GuiResourceKeyBase* key; // 0x20
        System::Predicate_1_chainsaw::GuiResourceKeyBase_* __9__1; // 0x28
    }; // Size: 0x30

    class __c__DisplayClass94_0 {
    public:
        char pad_0[0x10];
        chainsaw::GuiResourceKeyBase* key; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass95_0 {
    public:
        char pad_0[0x10];
        int32_t type; // 0x10
    }; // Size: 0x14

    class Phase__ {
    }; // Size: 0x0

    class LoaderMovieType__ {
    }; // Size: 0x0

    class DummyPrefabType__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class LoaderType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DummyPrefabType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class LoaderMovieType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::RichTutorialMovieLoadManager* _TutorialMovieLoadManager_k__BackingField; // 0x18
    chainsaw::UVSequenceResourceManager* _UvsResourceManager_k__BackingField; // 0x20
    chainsaw::GuiStreamingManager* _GuiStreamingManager_k__BackingField; // 0x28
    chainsaw::GuiMovieResourceMediator* _GuiMovieResourceMediator_k__BackingField; // 0x30
    chainsaw::RichTutorialWindowManager* _RichTutorialWindowManager_k__BackingField; // 0x38
    via::GameObject* _Root; // 0x40
    System::Collections::Generic::Dictionary_2_chainsaw::GuiResourceManager::LoaderType_chainsaw::TextureLoade655084337184201717* _DictLoader; // 0x48
    via::GameObject* _RootMovie; // 0x50
    chainsaw::GuiMovieLoader_1_chainsaw::RichTutorialMovieID_* _RichTutorialMovie; // 0x58
    chainsaw::GuiMovieLoader_1_chainsaw::RadioMsgMovieID_* _RadioMsgMovie; // 0x60
    chainsaw::GuiMovieLoader_1_chainsaw::OptionDescMovieID_* _OptionDescMovie; // 0x68
    System::Collections::Generic::List_1_chainsaw::GuiResourceManager::Resource_* _CurrResourceList; // 0x70
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::GuiPrefabController_* _PrefabControllerTable; // 0x78
    System::Collections::Generic::Dictionary_2_System::Int32_chainsaw::GuiPrefabController_* _DummyPrefabControllerTable; // 0x80
    System::Collections::Generic::List_1_chainsaw::GuiResourceKeyBase_* _InstantiateRequestedList; // 0x88
}; // Size: 0x90
#pragma pack(pop)
