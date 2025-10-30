#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class StratumBool__;
class System::Collections::Generic::List_1_chainsaw::GameSituationInhibitor::Work_;
#pragma pack(push, 1)
class chainsaw::GameSituationInhibitor : public chainsaw::AppBehaviorBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        uint64_t Inhibit; // 0x10
        chainsaw::RuleStratum::StratumBool__* Rule; // 0x18
    }; // Size: 0x20

    class Data__ {
    }; // Size: 0x0

    class Work : public chainsaw::AppObjectBase {
    public:
        chainsaw::GameSituationInhibitor::Data* Data; // 0x10
        uint32_t Layer; // 0x18
        bool _Old; // 0x1c
        char pad_1d[0x3];
    }; // Size: 0x20

    class Work__ {
    }; // Size: 0x0

    class SceneType__ {
    }; // Size: 0x0

    class SceneType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Scene; // 0x50
    char pad_54[0x4];
    chainsaw::GameSituationInhibitor::Data__* _Datas; // 0x58
    System::Collections::Generic::List_1_chainsaw::GameSituationInhibitor::Work_* _Works; // 0x60
}; // Size: 0x68
#pragma pack(pop)
