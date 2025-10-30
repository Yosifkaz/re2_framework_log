#pragma once
#include ".\PortrayalParam.hpp"
#include ".\OptionParamSettingsBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class via::Joint;
class chainsaw::OptionSettings_1_chainsaw::RelatedDropItemSettings::Param_;
class System::String;
class chainsaw::DropItem;
class chainsaw::RelatedDropItemSettings;
class chainsaw::ContextID;
class System::Collections::Generic::List_1_chainsaw::RelatedDropItemSettings::Param::Data_;
#pragma pack(push, 1)
class chainsaw::RelatedDropItemSettings : public chainsaw::OptionParamSettingsBase {
public:
    class Param : public chainsaw::PortrayalParam {
    public:
        class Data : public chainsaw::AppObjectBase {
        public:
            int32_t Process; // 0x10
            char pad_14[0x4];
            System::String* JointName; // 0x18
            int32_t Player; // 0x20
            char pad_24[0x4];
        }; // Size: 0x28

        class Data__ {
        }; // Size: 0x0

        class ProcessType__ {
        }; // Size: 0x0

        class ProcessType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        chainsaw::RelatedDropItemSettings::Param::Data__* Datas; // 0x20
        chainsaw::RelatedDropItemSettings* _Settings; // 0x28
    }; // Size: 0x30

    class Param__ {
    }; // Size: 0x0

    chainsaw::OptionSettings_1_chainsaw::RelatedDropItemSettings::Param_* _Params; // 0x50
    via::Joint* _Joint; // 0x58
    chainsaw::DropItem* _Item; // 0x60
    int32_t _Rno; // 0x68
    char pad_6c[0x4];
    via::GameObject* _Owner; // 0x70
    chainsaw::ContextID* _ID; // 0x78
    System::Collections::Generic::List_1_chainsaw::RelatedDropItemSettings::Param::Data_* _Process_k__BackingField; // 0x80
    System::Collections::Generic::List_1_chainsaw::RelatedDropItemSettings::Param::Data_* _Finish_k__BackingField; // 0x88
}; // Size: 0x90
#pragma pack(pop)
