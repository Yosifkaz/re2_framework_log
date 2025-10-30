#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::GuiInputSettingUserdata : public chainsaw::AppUserdataBase {
public:
    class GuiInputLevelData : public chainsaw::AppObjectBase {
    public:
        class Data : public chainsaw::AppObjectBase {
        public:
            int32_t _GuiType; // 0x10
        }; // Size: 0x14

        class Data__ {
        }; // Size: 0x0

        int32_t _GuiInputLevel; // 0x10
        char pad_14[0x4];
        chainsaw::GuiInputSettingUserdata::GuiInputLevelData::Data__* _Datas; // 0x18
    }; // Size: 0x20

    class GuiInputLevelData__ {
    }; // Size: 0x0

    chainsaw::GuiInputSettingUserdata::GuiInputLevelData__* _Datas; // 0x20
}; // Size: 0x28
#pragma pack(pop)
