#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Guid__;
class System::Collections::Generic::List_1_chainsaw::EnvSceneLoadData::Target_;
class chainsaw::StageIdentifier;
#pragma pack(push, 1)
class chainsaw::EnvSceneLoadData : public chainsaw::AppUserdataBase {
public:
    class Target : public via::clr::ManagedObject {
    public:
        int32_t _Stage; // 0x10
        int32_t _Status; // 0x14
        bool _LoadLocation; // 0x18
        char pad_19[0x7];
        System::Guid__* _LoadEnableFlag; // 0x20
        System::Guid__* _LoadDisableFlag; // 0x28
    }; // Size: 0x30

    class Target__ {
    }; // Size: 0x0

    class StageInfo : public via::clr::ManagedObject {
    public:
        chainsaw::StageIdentifier* _Departure; // 0x10
        System::Collections::Generic::List_1_chainsaw::EnvSceneLoadData::Target_* _TargetList; // 0x18
    }; // Size: 0x20

    class StageInfo__ {
    }; // Size: 0x0

    bool _ForceOverride; // 0x20
    char pad_21[0x7];
    chainsaw::EnvSceneLoadData::StageInfo__* _StageList; // 0x28
}; // Size: 0x30
#pragma pack(pop)
