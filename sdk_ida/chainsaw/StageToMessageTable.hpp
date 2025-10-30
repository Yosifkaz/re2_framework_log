#pragma once
#include "..\System\Guid.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::StageToMessageTable : public chainsaw::AppUserdataBase {
public:
    class StageToMessageInfo : public via::clr::ManagedObject {
    public:
        int32_t _Stage; // 0x10
        char pad_14[0x4];
        System::Guid _Name; // 0x18
    }; // Size: 0x38

    class StageToMessageInfo__ {
    }; // Size: 0x0

    chainsaw::StageToMessageTable::StageToMessageInfo__* _StageToMessageList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
