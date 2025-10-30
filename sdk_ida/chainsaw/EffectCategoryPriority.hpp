#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppUserdataBase.hpp"
class System::Collections::Generic::List_1_chainsaw::EffectCategoryPriority::CategoryEmitPriorityInfo_;
#pragma pack(push, 1)
class chainsaw::EffectCategoryPriority : public chainsaw::AppUserdataBase {
public:
    class CategoryEmitPriorityInfo : public via::clr::ManagedObject {
    public:
        int32_t _EffectCategory; // 0x10
        int32_t _EmitPriority; // 0x14
    }; // Size: 0x18

    class CategoryEmitPriorityInfo__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::EffectCategoryPriority::CategoryEmitPriorityInfo_* _EmitPriorityInfoList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
