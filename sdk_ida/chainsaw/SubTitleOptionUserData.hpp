#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::SubTitleOption;
class System::Collections::Generic::List_1_chainsaw::SubTitleOptionUserData::ExceptionOptionInfo_;
#pragma pack(push, 1)
class chainsaw::SubTitleOptionUserData : public chainsaw::AppUserdataBase {
public:
    class ExceptionOptionInfo : public via::clr::ManagedObject {
    public:
        int32_t _Key; // 0x10
        char pad_14[0x4];
        chainsaw::SubTitleOption* _Value; // 0x18
    }; // Size: 0x20

    class ExceptionOptionInfo__ {
    }; // Size: 0x0

    chainsaw::SubTitleOption* _DefaultOption; // 0x20
    System::Collections::Generic::List_1_chainsaw::SubTitleOptionUserData::ExceptionOptionInfo_* _ExceptionOption; // 0x28
}; // Size: 0x30
#pragma pack(pop)
