#pragma once
#include "..\..\via\UserData.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
class app::tram::TramFragmentData;
class System::Collections::Generic::List_1_app::tram::TramPose_;
class System::String;
class System::Collections::Generic::List_1_app::tram::TramBankData::TramBank::TramClip_;
class System::Collections::Generic::List_1_app::tram::TramBankData::TramBank_;
#pragma pack(push, 1)
class app::tram::TramBankData : public via::UserData {
public:
    class TramBank : public via::clr::ManagedObject {
    public:
        class TramClip : public via::clr::ManagedObject {
        public:
            app::tram::TramFragmentData* FragmentData; // 0x10
            bool Enable; // 0x18
            char pad_19[0x3];
            int32_t MotionId; // 0x1c
        }; // Size: 0x20

        class TramClip__ {
        }; // Size: 0x0

        System::String* Name; // 0x10
        bool Enable; // 0x18
        char pad_19[0x3];
        int32_t BankType; // 0x1c
        uint32_t BankTypeMaskBit; // 0x20
        int32_t BankId; // 0x24
        System::Collections::Generic::List_1_app::tram::TramBankData::TramBank::TramClip_* ClipList; // 0x28
        int32_t FrameSize; // 0x30
        char pad_34[0x4];
    }; // Size: 0x38

    class TramBank__ {
    }; // Size: 0x0

    System::String* Name; // 0x20
    System::Collections::Generic::List_1_app::tram::TramPose_* PoseList; // 0x28
    System::Collections::Generic::List_1_app::tram::TramBankData::TramBank_* BankList; // 0x30
    bool EnabledTypeMaskBit; // 0x38
    char pad_39[0x7];
}; // Size: 0x40
#pragma pack(pop)
