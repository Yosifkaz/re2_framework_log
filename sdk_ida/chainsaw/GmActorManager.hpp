#pragma once
#include ".\GmBase.hpp"
class System::Collections::Generic::List_1_chainsaw::GmActor_;
class chainsaw::GmOptionPlay;
class chainsaw::GmOptionHide;
#pragma pack(push, 1)
class chainsaw::GmActorManager : public chainsaw::GmBase {
public:
    System::Collections::Generic::List_1_chainsaw::GmActor_* __Actors_k__BackingField; // 0x80
    chainsaw::GmOptionPlay* _OptionPlay; // 0x88
    chainsaw::GmOptionHide* _OptionHide; // 0x90
    bool _Playing; // 0x98
    char pad_99[0x7];
}; // Size: 0xa0
#pragma pack(pop)
