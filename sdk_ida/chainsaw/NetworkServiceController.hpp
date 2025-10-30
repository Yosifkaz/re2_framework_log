#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::NetworkServiceController;
class System::Action_1_System::Boolean_;
class Value;
#pragma pack(push, 1)
class chainsaw::NetworkServiceController : public chainsaw::AppObjectBase {
public:
    class __c__DisplayClass39_0 {
    public:
        char pad_0[0x10];
        chainsaw::NetworkServiceController* __4__this; // 0x10
        System::Action_1_System::Boolean_* onResult; // 0x18
    }; // Size: 0x20

    bool _isRunning_k__BackingField; // 0x10
    bool _isWaitingRun_k__BackingField; // 0x11
    bool _isSleep_k__BackingField; // 0x12
    char pad_13[0x5];
    chainsaw::NetworkServiceProcessType::Value* _process_k__BackingField; // 0x18
    float _autoFinalizeTimer_k__BackingField; // 0x20
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)
