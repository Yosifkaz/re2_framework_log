#pragma once
#include ".\AppObjectBase.hpp"
#include ".\AppUserdataBase.hpp"
class System::Collections::Generic::List_1_chainsaw::TramTransitionData::BankListMatchingData_;
class chainsaw::NameHash;
class System::String;
#pragma pack(push, 1)
class chainsaw::TramTransitionData : public chainsaw::AppUserdataBase {
public:
    class TramRequestInfo : public chainsaw::AppObjectBase {
    public:
        bool _UseTramNode; // 0x10
        char pad_11[0x7];
        chainsaw::NameHash* _DataNameHash; // 0x18
        chainsaw::NameHash* _GroupNameHash; // 0x20
        chainsaw::NameHash* _NodeNameHash; // 0x28
        float _MaxStartFrame; // 0x30
        char pad_34[0x4];
    }; // Size: 0x38

    class MotionListMatchingData : public chainsaw::AppObjectBase {
    public:
        uint32_t _MotionId; // 0x10
        char pad_14[0x4];
        chainsaw::TramTransitionData::TramRequestInfo* _RequestInfo; // 0x18
    }; // Size: 0x20

    class MotionListMatchingData__ {
    }; // Size: 0x0

    class BankListMatchingData : public chainsaw::AppObjectBase {
    public:
        uint32_t _BankId; // 0x10
        uint32_t _BankType; // 0x14
        System::String* _BankName; // 0x18
        chainsaw::TramTransitionData::MotionListMatchingData__* _MotionListData; // 0x20
    }; // Size: 0x28

    class BankListMatchingData__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::TramTransitionData::BankListMatchingData_* MatchingDataList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
