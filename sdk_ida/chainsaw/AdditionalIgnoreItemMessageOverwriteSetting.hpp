#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppUserdataBase.hpp"
#pragma pack(push, 1)
class chainsaw::AdditionalIgnoreItemMessageOverwriteSetting : public chainsaw::AppUserdataBase {
public:
    class Param : public via::clr::ManagedObject {
    public:
        int32_t _IgnoreOverwriteItemID; // 0x10
    }; // Size: 0x14

    class Param__ {
    }; // Size: 0x0

    chainsaw::AdditionalIgnoreItemMessageOverwriteSetting::Param__* _Params; // 0x20
}; // Size: 0x28
#pragma pack(pop)
