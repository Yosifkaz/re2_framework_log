#pragma once
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::MotionController;
class via::motion::DynamicMotionBank;
class System::Collections::Generic::List_1_chainsaw::CharacterDynamicMotionBankAttacher::Data_;
#pragma pack(push, 1)
class chainsaw::CharacterDynamicMotionBankAttacher : public chainsaw::AppBehaviorBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        int32_t _ID; // 0x10
        char pad_14[0x4];
        via::motion::DynamicMotionBank* _DynamicMotionBanks; // 0x18
        chainsaw::MotionController* _AttachedMotion; // 0x20
    }; // Size: 0x28

    class Data__ {
    }; // Size: 0x0

    class __c__DisplayClass5_0 {
    public:
        char pad_0[0x10];
        int32_t id; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass6_0 {
    public:
        char pad_0[0x10];
        int32_t id; // 0x10
    }; // Size: 0x14

    chainsaw::CharacterDynamicMotionBankAttacher::Data__* _Datas; // 0x50
    System::Collections::Generic::List_1_chainsaw::CharacterDynamicMotionBankAttacher::Data_* _DataList; // 0x58
}; // Size: 0x60
#pragma pack(pop)
