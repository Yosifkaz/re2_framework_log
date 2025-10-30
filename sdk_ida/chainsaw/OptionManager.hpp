#pragma once
#include "..\AppSingletonBase.hpp"
#include "..\System\Enum.hpp"
#include "..\share\SaveDataBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::OptionControlButtonGuiSettingUserdata;
class share::MutexObject;
class chainsaw::Timer;
class System::Action;
class chainsaw::KeyBindSaveData;
class System::String;
class System::Collections::Generic::List_1_chainsaw::OptionManager::OptionSettingSaveData_;
class System::Boolean__;
class System::Collections::Generic::List_1_chainsaw::OptionManager::OptionSettingData_;
class chainsaw::option::OptionChangedEvent;
class chainsaw::KeyBindSaveData__;
class chainsaw::OptionManager;
class chainsaw::KeyBindManager;
class chainsaw::OptionSingleSettingData;
class System::Action_1_System::Int32_;
class share::MergableCatalog_2_share::RegionType_chainsaw::AppLanguageSetData_;
class chainsaw::option::OptionChangedEarphoneJack;
class chainsaw::HDRSettingsUserData;
class share::DictionaryCatalog_2_chainsaw::option::AppLanguage_chainsaw::SubTitleOption_;
class chainsaw::TempKeyAssignManager;
class System::Action_1_System::Boolean_;
class System::Collections::Generic::List_1_chainsaw::OptionSingleSettingData_;
class System::Collections::Generic::List_1_chainsaw::GraphicsPresetData_;
class chainsaw::OptionGlobalSettingUserdata;
class System::Object;
#pragma pack(push, 1)
class chainsaw::OptionManager : public AppSingletonBase {
public:
    class TextChangeFadeControl : public chainsaw::AppObjectBase {
    public:
        class __c__DisplayClass25_0 {
        public:
            char pad_0[0x10];
            System::Action* onChangeTiming; // 0x10
            chainsaw::OptionManager::TextChangeFadeControl* __4__this; // 0x18
        }; // Size: 0x20

        class Phase__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _CurrPhase_k__BackingField; // 0x10
        float _FadeOutSec_k__BackingField; // 0x14
        float _WaitSec_k__BackingField; // 0x18
        float _FadeInSec_k__BackingField; // 0x1c
        chainsaw::Timer* FadeTimer; // 0x20
    }; // Size: 0x28

    class OptionSettingData : public chainsaw::AppObjectBase {
    public:
        int32_t _OptionID; // 0x10
        int32_t _OptionValue; // 0x14
    }; // Size: 0x18

    class OptionSettingData__ {
    }; // Size: 0x0

    class OptionSettingSaveData : public chainsaw::AppObjectBase {
    public:
        System::String* _OptionIDStr; // 0x10
        int32_t _OptionValue; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class OptionSettingSaveData__ {
    }; // Size: 0x0

    class PlayerOptionSettingListSaveData : public chainsaw::AppObjectBase {
    public:
        class __c__DisplayClass11_0 {
        public:
            char pad_0[0x10];
            chainsaw::OptionManager::PlayerOptionSettingData* src; // 0x10
        }; // Size: 0x18

        share::MutexObject* _LockObj_k__BackingField; // 0x10
        System::Collections::Generic::List_1_chainsaw::OptionManager::OptionSettingSaveData_* _CurrentOptionSettingDatas; // 0x18
    }; // Size: 0x20

    class PlayerOptionSettingData : public chainsaw::AppObjectBase {
    public:
        class __c__DisplayClass10_0 {
        public:
            char pad_0[0x10];
            chainsaw::OptionManager::OptionSettingData* data; // 0x10
        }; // Size: 0x18

        class __c__DisplayClass9_0 {
        public:
            char pad_0[0x10];
            chainsaw::OptionManager::PlayerOptionSettingData* src; // 0x10
        }; // Size: 0x18

        System::Collections::Generic::List_1_chainsaw::OptionManager::OptionSettingData_* _CurrentOptionSettingDatas_k__BackingField; // 0x10
        share::MutexObject* _LockObj_k__BackingField; // 0x18
    }; // Size: 0x20

    class SystemSaveData_0x07 : public share::SaveDataBase {
    public:
        bool IsFirstBoot; // 0x18
        bool IsSetHDRMode; // 0x19
        bool IsSetSDRMode; // 0x1a
        char pad_1b[0x1];
        int32_t SpeakerTypeDefaultValue; // 0x1c
        chainsaw::OptionManager::PlayerOptionSettingListSaveData* PlayerOptionSettingSaveDatas; // 0x20
        bool IsKeyBindData; // 0x28
        char pad_29[0x7];
        chainsaw::KeyBindSaveData* KeyBindSaveData; // 0x30
        int32_t ForceDefaultCheckValue; // 0x38
        char pad_3c[0x4];
    }; // Size: 0x40

    class PlayerOptionSettingSaveData : public chainsaw::AppObjectBase {
    public:
        class __c__DisplayClass11_0 {
        public:
            char pad_0[0x10];
            chainsaw::OptionManager::PlayerOptionSettingData* src; // 0x10
        }; // Size: 0x18

        share::MutexObject* _LockObj_k__BackingField; // 0x10
        System::Collections::Generic::List_1_chainsaw::OptionManager::OptionSettingData_* _CurrentOptionSettingDatas; // 0x18
    }; // Size: 0x20

    class PlayerOptionSettingSaveData__ {
    }; // Size: 0x0

    class SystemSaveData_0x01 : public share::SaveDataBase {
    public:
        bool IsFirstBoot; // 0x18
        char pad_19[0x7];
        chainsaw::OptionManager::PlayerOptionSettingSaveData__* PlayerOptionSettingSaveDatas; // 0x20
        int32_t ForceDefaultCheckValue; // 0x28
        char pad_2c[0x4];
    }; // Size: 0x30

    class SystemSaveData : public share::SaveDataBase {
    public:
        bool IsFirstBoot; // 0x18
        char pad_19[0x7];
        chainsaw::OptionManager::PlayerOptionSettingSaveData__* PlayerOptionSettingSaveDatas; // 0x20
        int32_t ForceDefaultCheckValue; // 0x28
        char pad_2c[0x4];
    }; // Size: 0x30

    class SystemSaveData_0x02 : public share::SaveDataBase {
    public:
        bool IsFirstBoot; // 0x18
        char pad_19[0x7];
        chainsaw::OptionManager::PlayerOptionSettingSaveData__* PlayerOptionSettingSaveDatas; // 0x20
        System::Boolean__* IsKeyBindData; // 0x28
        chainsaw::KeyBindSaveData__* OptionKeyBindDataContainer; // 0x30
        int32_t ForceDefaultCheckValue; // 0x38
        char pad_3c[0x4];
    }; // Size: 0x40

    class SystemSaveData_0x03 : public chainsaw::OptionManager::SystemSaveData_0x02 {
    }; // Size: 0x40

    class SystemSaveData_0x04 : public share::SaveDataBase {
    public:
        bool IsFirstBoot; // 0x18
        char pad_19[0x7];
        chainsaw::OptionManager::PlayerOptionSettingSaveData* PlayerOptionSettingSaveDatas; // 0x20
        bool IsKeyBindData; // 0x28
        char pad_29[0x7];
        chainsaw::KeyBindSaveData* OptionKeyBindDataContainer; // 0x30
        int32_t ForceDefaultCheckValue; // 0x38
        char pad_3c[0x4];
    }; // Size: 0x40

    class SystemSaveData_0x05 : public share::SaveDataBase {
    public:
        bool IsFirstBoot; // 0x18
        char pad_19[0x7];
        chainsaw::OptionManager::PlayerOptionSettingSaveData* PlayerOptionSettingSaveDatas; // 0x20
        bool IsKeyBindData; // 0x28
        char pad_29[0x7];
        chainsaw::KeyBindSaveData* OptionKeyBindDataContainer; // 0x30
        int32_t ForceDefaultCheckValue; // 0x38
        char pad_3c[0x4];
    }; // Size: 0x40

    class SystemSaveData_0x06 : public share::SaveDataBase {
    public:
        bool IsFirstBoot; // 0x18
        bool IsSetHDRMode; // 0x19
        bool IsSetSDRMode; // 0x1a
        char pad_1b[0x5];
        chainsaw::OptionManager::PlayerOptionSettingSaveData* PlayerOptionSettingSaveDatas; // 0x20
        bool IsKeyBindData; // 0x28
        char pad_29[0x7];
        chainsaw::KeyBindSaveData* KeyBindSaveData; // 0x30
        int32_t ForceDefaultCheckValue; // 0x38
        char pad_3c[0x4];
    }; // Size: 0x40

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass198_0 {
    public:
        char pad_0[0x10];
        chainsaw::OptionManager* __4__this; // 0x10
        int32_t optionValue; // 0x18
    }; // Size: 0x1c

    class __c__DisplayClass198_1 {
    public:
        char pad_0[0x10];
        int32_t id; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass198_2 {
    public:
        char pad_0[0x10];
        chainsaw::OptionSingleSettingData* data; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass200_0 {
    public:
        char pad_0[0x10];
        int32_t id; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass209_0 {
    public:
        char pad_0[0x10];
        chainsaw::OptionManager* __4__this; // 0x10
        int32_t value; // 0x18
        int32_t pre_lang; // 0x1c
        System::Action_1_System::Int32_* changeGuiSetting; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass215_0 {
    public:
        char pad_0[0x10];
        int32_t option_id; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass216_0 {
    public:
        char pad_0[0x10];
        int32_t option_id; // 0x10
        int32_t target_val; // 0x14
    }; // Size: 0x18

    class __c__DisplayClass217_0 {
    public:
        char pad_0[0x10];
        int32_t option_id; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass218_0 {
    public:
        char pad_0[0x10];
        int32_t option_id; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass223_0 {
    public:
        char pad_0[0x10];
        System::String* gpuName; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass257_0 {
    public:
        char pad_0[0x10];
        chainsaw::OptionManager::OptionSettingData* item; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass257_1 {
    public:
        char pad_0[0x10];
        chainsaw::OptionSingleSettingData* e; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass266_0 {
    public:
        char pad_0[0x10];
        int32_t id; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass272_0 {
    public:
        char pad_0[0x10];
        chainsaw::OptionManager::SystemSaveData_0x06* old_savedata; // 0x10
    }; // Size: 0x18

    int32_t _DefaultAppLanguage_k__BackingField; // 0x10
    char pad_14[0x4];
    share::MergableCatalog_2_share::RegionType_chainsaw::AppLanguageSetData_* _AppTextLanguageCatalog_k__BackingField; // 0x18
    share::MergableCatalog_2_share::RegionType_chainsaw::AppLanguageSetData_* _AppVoiceLanguageCatalog_k__BackingField; // 0x20
    bool _NeedToUpdateOptionDisplayMenu_k__BackingField; // 0x28
    bool _RequestDisplayTypeUpdate_k__BackingField; // 0x29
    bool __IsControllerInputJack_k__BackingField; // 0x2a
    bool _IsFirstBoot_k__BackingField; // 0x2b
    bool _SystemLoadError_k__BackingField; // 0x2c
    char pad_2d[0x3];
    float _UsingMemoryLevel_k__BackingField; // 0x30
    bool _IsSetHDRMode_k__BackingField; // 0x34
    bool _IsSetSDRMode_k__BackingField; // 0x35
    char pad_36[0x2];
    int32_t _SpeakerTypeDefaultValue_k__BackingField; // 0x38
    bool _FirstLoadFont_k__BackingField; // 0x3c
    bool _IsChangingTextLanguage; // 0x3d
    bool _RequestRefreshText_k__BackingField; // 0x3e
    char pad_3f[0x1];
    chainsaw::OptionManager::TextChangeFadeControl* _TextChangeFadeController_k__BackingField; // 0x40
    chainsaw::HDRSettingsUserData* _HDRSettings_k__BackingField; // 0x48
    bool _IsDefaultCursorOptionMenuValue_k__BackingField; // 0x50
    char pad_51[0x7];
    share::MutexObject* _LockObj_k__BackingField; // 0x58
    share::DictionaryCatalog_2_chainsaw::option::AppLanguage_chainsaw::SubTitleOption_* _SubTitleCatalog_k__BackingField; // 0x60
    chainsaw::TempKeyAssignManager* _TempKeyAssignManager_k__BackingField; // 0x68
    chainsaw::KeyBindManager* _KeyBindManager_k__BackingField; // 0x70
    System::Collections::Generic::List_1_chainsaw::OptionManager::OptionSettingData_* OptionSettingConfigIniDatas; // 0x78
    chainsaw::OptionManager::PlayerOptionSettingData* PlayerOptionSettingDatas; // 0x80
    chainsaw::option::OptionChangedEvent* CallbackOnOptionChanged; // 0x88
    System::Action* CallbackOnOptionReset; // 0x90
    System::Action* CallbackOnOptionWindowMode; // 0x98
    chainsaw::option::OptionChangedEarphoneJack* CallbackOnEarphoneJack; // 0xa0
    System::Action* CallbackOnFontLoad; // 0xa8
    System::Action_1_System::Boolean_* CallbackOnArabicChange; // 0xb0
    bool _TryHDRReset; // 0xb8
    char pad_b9[0x7];
    System::Collections::Generic::List_1_chainsaw::OptionSingleSettingData_* _DefaultOptionSettingData; // 0xc0
    System::Collections::Generic::List_1_chainsaw::GraphicsPresetData_* _OptionGraphicsPresetData; // 0xc8
    chainsaw::OptionControlButtonGuiSettingUserdata* _OptionControlButtonGuiSettingUserdata_k__BackingField; // 0xd0
    chainsaw::OptionGlobalSettingUserdata* _GlobalSettingUserdata_k__BackingField; // 0xd8
    System::Object* GlobalSettingUserdataLock; // 0xe0
    bool AvailableTextChangeFade; // 0xe8
    char pad_e9[0x3];
    float _PCMouseSettingMin; // 0xec
    float _PCMouseSettingPerStep; // 0xf0
    uint32_t _SystemSaveDataVersion_k__BackingField; // 0xf4
    uint32_t _SystemSaveDataHash_k__BackingField; // 0xf8
    char pad_fc[0x4];
}; // Size: 0x100
#pragma pack(pop)
