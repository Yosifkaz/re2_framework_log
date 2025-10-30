#pragma once
#include ".\AppBehaviorBase.hpp"
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class System::Collections::Generic::List_1_chainsaw::CustomGmMoviePlay::Work_;
#pragma pack(push, 1)
class chainsaw::CustomGmMoviePlay : public chainsaw::AppBehaviorBase {
public:
    class Work : public chainsaw::AppObjectBase {
    public:
        int32_t _MovieID; // 0x10
        int32_t _ID; // 0x14
        int32_t _CurrPhase; // 0x18
        int32_t _CurrResourcePhase; // 0x1c
        bool _IsPlaying; // 0x20
        char pad_21[0x3];
    }; // Size: 0x24

    class Work__ {
    }; // Size: 0x0

    class __c__DisplayClass13_0 {
    public:
        char pad_0[0x10];
        int32_t id; // 0x10
    }; // Size: 0x14

    class MoviePhase__ {
    }; // Size: 0x0

    class MovieResourcePhase__ {
    }; // Size: 0x0

    class MoviePhase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MovieResourcePhase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::CustomGmMoviePlay::Work_* _MovieWorks; // 0x50
    System::String* _LoadableCheckKey; // 0x58
}; // Size: 0x60
#pragma pack(pop)
