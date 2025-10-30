#pragma once
#include "..\System\Enum.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::ContextID;
class System::Action;
#pragma pack(push, 1)
class chainsaw::MovieWork : public via::clr::ManagedObject {
public:
    class MoviePhase__ {
    }; // Size: 0x0

    class Request__ {
    }; // Size: 0x0

    class MoviePhase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Request : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::ContextID* _ManagerID; // 0x10
    bool __Is4K_k__BackingField; // 0x18
    char pad_19[0x3];
    int32_t _MoviePhase; // 0x1c
    int32_t _MovieID; // 0x20
    int32_t _ID; // 0x24
    int32_t _Request; // 0x28
    char pad_2c[0x4];
    System::Action* _JustPlay; // 0x30
    System::Action* _JustEnd; // 0x38
    bool _IsRequestSkip; // 0x40
    bool _IsJustPlaying; // 0x41
    bool _IsRequestResume; // 0x42
    char pad_43[0x5];
}; // Size: 0x48
#pragma pack(pop)
