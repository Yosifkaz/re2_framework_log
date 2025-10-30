#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::List_1_chainsaw::DebriDrawData::DebtiDrawInfo_;
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::DebriDrawData : public chainsaw::AppUserdataBase {
public:
    class DebtiDrawInfo : public via::clr::ManagedObject {
    public:
        bool _Enable; // 0x10
        bool _Draw; // 0x11
        char pad_12[0x2];
        int32_t _GameRank; // 0x14
        via::GameObjectRef _DebriObject; // 0x18
    }; // Size: 0x48

    class DebtiDrawInfo__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::DebriDrawData::DebtiDrawInfo_* _DebtiDrawInfoList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
