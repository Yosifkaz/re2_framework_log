#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::GimmickContext;
class System::Action;
class chainsaw::ContextID;
class chainsaw::IGimmickOnMove__;
class System::String;
class chainsaw::IGimmickArrowRebound__;
class chainsaw::GimmickStreamingTextureController;
#pragma pack(push, 1)
class chainsaw::GimmickCore : public chainsaw::AppBehaviorBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x50
    int32_t _Rno0; // 0x54
    chainsaw::GimmickContext* _GmkContext_k__BackingField; // 0x58
    int32_t _CutDownUpdateNum_k__BackingField; // 0x60
    char pad_64[0x4];
    System::Action* OnDetected; // 0x68
    chainsaw::ContextID* _ID; // 0x70
    uint32_t _HasRegisteredManager; // 0x78
    bool _HasRegisteredMove; // 0x7c
    char pad_7d[0x3];
    chainsaw::IGimmickOnMove__* _GimmickMove; // 0x80
    chainsaw::IGimmickArrowRebound__* _ArrowRebound; // 0x88
    chainsaw::GimmickStreamingTextureController* _StreamingTextureController; // 0x90
    System::String* _Error; // 0x98
    uint32_t _UpdateCost; // 0xa0
    char pad_a4[0x4];
}; // Size: 0xa8
#pragma pack(pop)
