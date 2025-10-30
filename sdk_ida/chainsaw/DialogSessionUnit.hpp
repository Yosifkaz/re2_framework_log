#pragma once
#include "..\System\Guid.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::CheckFlagInfo__;
class System::Action_1_System::Guid_;
class chainsaw::DialogSessionAction__;
class chainsaw::DialogSessionPrecondition;
class chainsaw::GameOccurrenceEventCondition__;
class chainsaw::DialogSessionEndIgnoreCondition;
#pragma pack(push, 1)
class chainsaw::DialogSessionUnit : public via::clr::ManagedObject {
public:
    bool _Enable; // 0x10
    char pad_11[0x7];
    System::Guid _DialogMessage; // 0x18
    chainsaw::DialogSessionAction__* _Actions; // 0x38
    chainsaw::CheckFlagInfo__* _CheckFlag; // 0x40
    bool _Reentrable; // 0x48
    bool _LateArrivalAcceptable; // 0x49
    char pad_4a[0x2];
    int32_t _SituationLevel; // 0x4c
    bool _OtherThanSituation; // 0x50
    char pad_51[0x3];
    float _CandidateTime; // 0x54
    float _WaitTime; // 0x58
    int32_t _SessionQueue; // 0x5c
    chainsaw::DialogSessionEndIgnoreCondition* _EndIgnoreCondition; // 0x60
    chainsaw::DialogSessionPrecondition* _Precondition; // 0x68
    System::Action_1_System::Guid_* _OnHandleRejected; // 0x70
}; // Size: 0x78
#pragma pack(pop)
