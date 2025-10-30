#pragma once
#include "..\System\Guid.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class System::Action;
#pragma pack(push, 1)
class chainsaw::SoundFlags : public via::clr::ManagedObject {
public:
    class FlagInfoList : public via::clr::ManagedObject {
    public:
        class FlagInfo : public via::clr::ManagedObject {
        public:
            bool _CurrentValue_k__BackingField; // 0x10
            char pad_11[0x3];
            uint32_t _CurrentRoom_k__BackingField; // 0x14
            bool _IsOK; // 0x18
            char pad_19[0x7];
            System::Guid _Guid; // 0x20
        }; // Size: 0x40

        class FlagInfo__ {
        }; // Size: 0x0

        bool _IsOK; // 0x10
        char pad_11[0x3];
        int32_t _Operation; // 0x14
        chainsaw::SoundFlags::FlagInfoList::FlagInfo__* _Flags; // 0x18
    }; // Size: 0x20

    class FlagInfoList__ {
    }; // Size: 0x0

    class OperationMode__ {
    }; // Size: 0x0

    class OperationMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Action* OnFlagsTrue; // 0x10
    System::Action* OnFlagsFalse; // 0x18
    bool _IsOK; // 0x20
    char pad_21[0x3];
    int32_t _Operation; // 0x24
    chainsaw::SoundFlags::FlagInfoList__* _FlagsList; // 0x28
}; // Size: 0x30
#pragma pack(pop)
