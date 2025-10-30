#pragma once
#include ".\AppObjectBase.hpp"
#include ".\AppUserdataBase.hpp"
class System::Collections::Generic::List_1_chainsaw::GuiBaseParamSettingUserdata::RenderOutputSetting_;
class System::Collections::Generic::List_1_System::String_;
class System::Collections::Generic::List_1_chainsaw::GuiBaseParamSingleSettingData_;
#pragma pack(push, 1)
class chainsaw::GuiBaseParamSettingUserdata : public chainsaw::AppUserdataBase {
public:
    class RenderOutputSetting : public chainsaw::AppObjectBase {
    public:
        int32_t _RenderOutputType; // 0x10
        char pad_14[0x4];
        System::Collections::Generic::List_1_System::String_* _FolderNames; // 0x18
    }; // Size: 0x20

    class RenderOutputSetting__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::GuiBaseParamSingleSettingData_* _Datas; // 0x20
    System::Collections::Generic::List_1_chainsaw::GuiBaseParamSettingUserdata::RenderOutputSetting_* _RenderOutputSettings; // 0x28
}; // Size: 0x30
#pragma pack(pop)
