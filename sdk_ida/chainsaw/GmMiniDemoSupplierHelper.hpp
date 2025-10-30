#pragma once
#include ".\MotionJackSupplierHelper.hpp"
class chainsaw::GmMiniDemoSupplierHelper;
class chainsaw::Context;
class System::Action_1_chainsaw::MotionJackSupplierHelper_;
class EventData;
class Handle;
class chainsaw::ContextID;
class chainsaw::GmMiniDemoBase;
#pragma pack(push, 1)
class chainsaw::GmMiniDemoSupplierHelper : public chainsaw::MotionJackSupplierHelper {
public:
    class __c__DisplayClass34_0 {
    public:
        char pad_0[0x10];
        chainsaw::MotionJackSupplier::Handle* handle; // 0x10
        chainsaw::GmMiniDemoSupplierHelper* __4__this; // 0x18
        System::Action_1_chainsaw::MotionJackSupplierHelper_* ck_hit; // 0x20
    }; // Size: 0x28

    bool _HasGo_k__BackingField; // 0x158
    bool _HasBefore_k__BackingField; // 0x159
    bool _HasAfter_k__BackingField; // 0x15a
    char pad_15b[0x5];
    chainsaw::MotionJackSupplier::Handle* _Handle_k__BackingField; // 0x160
    chainsaw::ContextID* _ID_k__BackingField; // 0x168
    bool _IsAfter_k__BackingField; // 0x170
    char pad_171[0x7];
    chainsaw::GmMiniDemoBase* _MiniDemo; // 0x178
    chainsaw::GmMiniDemoBase::EventData* _EventData; // 0x180
    chainsaw::Context* _TargetContext; // 0x188
    bool _EndJackForReject; // 0x190
    bool _HasExcludedSave; // 0x191
    char pad_192[0x6];
}; // Size: 0x198
#pragma pack(pop)
