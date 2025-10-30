#pragma once
#include "..\share\SaveDataBase.hpp"
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
class System::Collections::Generic::List_1_chainsaw::gui::FileDefine::FileTagType_;
class via::userdata::Variable;
class System::Collections::Generic::Dictionary_2_chainsaw::RadioLogID_chainsaw::FileManager::RadioLogData_;
class System::Collections::Generic::List_1_chainsaw::FileManager::FilePageData_;
class System::Collections::Generic::List_1_chainsaw::FileManager::FileSystemSaveDataElement_;
class chainsaw::FileGlobalSettingUserdata;
class chainsaw::FileManager;
class System::Collections::Generic::List_1_chainsaw::FileManager::RadioLogPageData_;
class chainsaw::EachFileStatusSavedata__;
class chainsaw::EachFileStatusController;
class System::Collections::Generic::List_1_chainsaw::FileManager::QuestFilePageData_;
class System::Action_1_via::render::TextureResourceHolder_;
class chainsaw::DocumentID__;
class System::Collections::Generic::Dictionary_2_chainsaw::FileID_chainsaw::FileManager::FileData_;
class chainsaw::FileRadioLogGetClientBase__;
class System::Collections::Generic::Dictionary_2_chainsaw::QuestFileID_chainsaw::FileManager::QuestFileData_;
class share::MutexObject;
class System::Collections::Generic::Dictionary_2_chainsaw::DocumentTextureID_via::render::TextureResourceHolder_14695981039346656037;
class System::Collections::Generic::Queue_1_chainsaw::FileManager::TextureRequest_;
#pragma pack(push, 1)
class chainsaw::FileManager : public AppSingletonBase {
public:
    class FileBrowseManager : public chainsaw::AppObjectBase {
    public:
        int32_t _DialogViewType_k__BackingField; // 0x10
        int32_t _BrowseType_k__BackingField; // 0x14
    }; // Size: 0x18

    class GameSaveData : public share::SaveDataBase {
    public:
        int32_t SavedLastSelectedDocumentID; // 0x18
        char pad_1c[0x4];
        chainsaw::EachFileStatusSavedata__* FileStatusData; // 0x20
        bool IsEscapeHouseEventFlag; // 0x28
        char pad_29[0x7];
    }; // Size: 0x30

    class ScenearioPermisionController : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class FileDataBase : public chainsaw::AppObjectBase {
    public:
        System::Guid _TitleGuid_k__BackingField; // 0x10
        int32_t _Order_k__BackingField; // 0x30
        char pad_34[0x4];
    }; // Size: 0x38

    class FilePageDataBase : public chainsaw::AppObjectBase {
    public:
        System::Guid _Guid_k__BackingField; // 0x10
    }; // Size: 0x30

    class FilePageData : public chainsaw::FileManager::FilePageDataBase {
    }; // Size: 0x30

    class FilePageData__ {
    }; // Size: 0x0

    class FileData : public chainsaw::FileManager::FileDataBase {
    public:
        int32_t _ID_k__BackingField; // 0x38
        char pad_3c[0x4];
        System::Collections::Generic::List_1_chainsaw::FileManager::FilePageData_* _PageDataList_k__BackingField; // 0x40
        int32_t _ItemType_k__BackingField; // 0x48
        char pad_4c[0x4];
    }; // Size: 0x50

    class FileData__ {
    }; // Size: 0x0

    class RadioLogPageData : public chainsaw::FileManager::FilePageDataBase {
    }; // Size: 0x30

    class RadioLogPageData__ {
    }; // Size: 0x0

    class RadioLogData : public chainsaw::FileManager::FileDataBase {
    public:
        int32_t _ID_k__BackingField; // 0x38
        char pad_3c[0x4];
        System::Collections::Generic::List_1_chainsaw::FileManager::RadioLogPageData_* _PageDataList_k__BackingField; // 0x40
        int32_t _ItemType_k__BackingField; // 0x48
        char pad_4c[0x4];
    }; // Size: 0x50

    class RadioLogData__ {
    }; // Size: 0x0

    class QuestFilePageData : public chainsaw::FileManager::FilePageDataBase {
    }; // Size: 0x30

    class QuestFilePageData__ {
    }; // Size: 0x0

    class QuestFileData : public chainsaw::FileManager::FileDataBase {
    public:
        int32_t _ID_k__BackingField; // 0x38
        char pad_3c[0x4];
        System::Collections::Generic::List_1_chainsaw::FileManager::QuestFilePageData_* _PageDataList_k__BackingField; // 0x40
        int32_t _ItemType_k__BackingField; // 0x48
        char pad_4c[0x4];
    }; // Size: 0x50

    class QuestFileData__ {
    }; // Size: 0x0

    class FileSystemSaveDataElement : public chainsaw::AppObjectBase {
    public:
        int32_t _documentID_k__BackingField; // 0x10
    }; // Size: 0x14

    class FileSystemSaveDataElement__ {
    }; // Size: 0x0

    class FileSystemSaveDataHandler : public chainsaw::AppObjectBase {
    public:
        System::Collections::Generic::List_1_chainsaw::FileManager::FileSystemSaveDataElement_* _ReadFiles_k__BackingField; // 0x10
    }; // Size: 0x18

    class TextureRequest : public chainsaw::AppObjectBase {
    public:
        int32_t _ID_k__BackingField; // 0x10
        int32_t _RequestType_k__BackingField; // 0x14
        System::Action_1_via::render::TextureResourceHolder_* _ResultAction_k__BackingField; // 0x18
    }; // Size: 0x20

    class TextureRequest__ {
    }; // Size: 0x0

    class FileDataBase__ {
    }; // Size: 0x0

    class FileSaveData : public chainsaw::AppObjectBase {
    public:
        int32_t FileID; // 0x10
        int32_t QuestFileID; // 0x14
    }; // Size: 0x18

    class SystemSaveData : public share::SaveDataBase {
    public:
        chainsaw::DocumentID__* _EverReadIDs; // 0x18
    }; // Size: 0x20

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass126_0 {
    public:
        char pad_0[0x10];
        chainsaw::FileManager::SystemSaveData* ImportedSavedata; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass71_0 {
    public:
        char pad_0[0x10];
        chainsaw::FileManager* __4__this; // 0x10
        chainsaw::FileManager::TextureRequest* req; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass79_0 {
    public:
        char pad_0[0x10];
        uint32_t category; // 0x10
        char pad_14[0x4];
        chainsaw::FileManager* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass82_0 {
    public:
        char pad_0[0x10];
        uint32_t category; // 0x10
        char pad_14[0x4];
        chainsaw::FileManager* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass85_0 {
    public:
        char pad_0[0x10];
        uint32_t category; // 0x10
        char pad_14[0x4];
        chainsaw::FileManager* __4__this; // 0x18
    }; // Size: 0x20

    class Phase__ {
    }; // Size: 0x0

    class RequestType__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RequestType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::FileRadioLogGetClientBase__* __FileRagioLogGetClients_k__BackingField; // 0x10
    chainsaw::FileManager::FileBrowseManager* _BrowseManager_k__BackingField; // 0x18
    share::MutexObject* __FileSaveDataLockObj_k__BackingField; // 0x20
    int32_t _CurrPhase_k__BackingField; // 0x28
    char pad_2c[0x4];
    chainsaw::EachFileStatusController* _eachFileStatusController_k__BackingField; // 0x30
    bool _IsDirty_k__BackingField; // 0x38
    char pad_39[0x7];
    chainsaw::FileManager::ScenearioPermisionController* scenarioPermisionController; // 0x40
    System::Collections::Generic::Dictionary_2_chainsaw::FileID_chainsaw::FileManager::FileData_* _FileDataTable; // 0x48
    System::Collections::Generic::Dictionary_2_chainsaw::RadioLogID_chainsaw::FileManager::RadioLogData_* _RadioLogDataTable; // 0x50
    System::Collections::Generic::Dictionary_2_chainsaw::QuestFileID_chainsaw::FileManager::QuestFileData_* _QuestFileDataTable; // 0x58
    chainsaw::FileManager::FileSystemSaveDataHandler* __SystemSaveDataHandler_k__BackingField; // 0x60
    System::Collections::Generic::Dictionary_2_chainsaw::DocumentTextureID_via::render::TextureResourceHolder_14695981039346656037* __DocumentTextures_k__BackingField; // 0x68
    System::Collections::Generic::Queue_1_chainsaw::FileManager::TextureRequest_* _RequestQueue; // 0x70
    chainsaw::FileManager::TextureRequest* _CurrRequest; // 0x78
    chainsaw::FileGlobalSettingUserdata* _GlobalSettingUserdata_k__BackingField; // 0x80
    uint32_t _CurrTab_k__BackingField; // 0x88
    int32_t _LastSelectedDocument_k__BackingField; // 0x8c
    via::userdata::Variable* EscapeHouseEventVariable; // 0x90
    bool EscapeHouseEventWasHappened; // 0x98
    char pad_99[0x3];
    uint32_t _SystemSaveDataVersion_k__BackingField; // 0x9c
    uint32_t _SystemSaveDataHash_k__BackingField; // 0xa0
    uint32_t _GameSaveDataVersion_k__BackingField; // 0xa4
    uint32_t _GameSaveDataHash_k__BackingField; // 0xa8
    char pad_ac[0x4];
}; // Size: 0xb0
#pragma pack(pop)
