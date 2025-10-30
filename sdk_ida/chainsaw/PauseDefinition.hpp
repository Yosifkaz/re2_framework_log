#pragma once
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::PauseDefinition : public via::clr::ManagedObject {
public:
    class InEnding : public via::clr::ManagedObject {
    }; // Size: 0x10

    class IngameCleanup : public via::clr::ManagedObject {
    }; // Size: 0x10

}; // Size: 0x10
#pragma pack(pop)
