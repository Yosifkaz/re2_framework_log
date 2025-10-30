#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::TempKeyAssignSettingUserdata : public chainsaw::AppUserdataBase {
public:
    class Setting : public chainsaw::AppObjectBase {
    public:
        class Data : public chainsaw::AppObjectBase {
        public:
            int32_t _Command; // 0x10
            uint32_t _Button; // 0x14
        }; // Size: 0x18

        class Data__ {
        }; // Size: 0x0

        int32_t _ControlType; // 0x10
        char pad_14[0x4];
        chainsaw::TempKeyAssignSettingUserdata::Setting::Data__* _Datas; // 0x18
    }; // Size: 0x20

    class Setting__ {
    }; // Size: 0x0

    chainsaw::TempKeyAssignSettingUserdata::Setting__* _Settings; // 0x20
}; // Size: 0x28
#pragma pack(pop)
