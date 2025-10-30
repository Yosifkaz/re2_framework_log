#pragma once
#include "..\System\Enum.hpp"
#include ".\PortrayalParam.hpp"
#include ".\OptionParamSettingsBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::ContextID;
class chainsaw::ForceGetFileSettings;
class chainsaw::FileBrowseFlow;
class chainsaw::OptionSettings_1_chainsaw::ForceGetFileSettings::Param_;
class System::Collections::Generic::List_1_chainsaw::ForceGetFileSettings::Work_;
#pragma pack(push, 1)
class chainsaw::ForceGetFileSettings : public chainsaw::OptionParamSettingsBase {
public:
    class Param : public chainsaw::PortrayalParam {
    public:
        int32_t GetFileID; // 0x20
        bool bIgnoreViewGetFile; // 0x24
        char pad_25[0x3];
        chainsaw::ForceGetFileSettings* _Setting; // 0x28
    }; // Size: 0x30

    class Param__ {
    }; // Size: 0x0

    class Work : public chainsaw::AppObjectBase {
    public:
        class __c {
        }; // Size: 0x0

        class StateType__ {
        }; // Size: 0x0

        class StateType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        chainsaw::FileBrowseFlow* _FileFlow_k__BackingField; // 0x10
        int32_t _DocId_k__BackingField; // 0x18
        int32_t _State_k__BackingField; // 0x1c
        chainsaw::ContextID* _OwnerContextID_k__BackingField; // 0x20
    }; // Size: 0x28

    class Work__ {
    }; // Size: 0x0

    chainsaw::OptionSettings_1_chainsaw::ForceGetFileSettings::Param_* _Params; // 0x50
    System::Collections::Generic::List_1_chainsaw::ForceGetFileSettings::Work_* WorkList; // 0x58
    chainsaw::ContextID* _ContextID; // 0x60
}; // Size: 0x68
#pragma pack(pop)
