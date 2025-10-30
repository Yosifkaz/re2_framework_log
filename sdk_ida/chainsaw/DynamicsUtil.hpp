#pragma once
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::DynamicsUtil : public via::clr::ManagedObject {
public:
    class Layer : public via::clr::ManagedObject {
    }; // Size: 0x10

    class Channel : public via::clr::ManagedObject {
    }; // Size: 0x10

    class Filter : public via::clr::ManagedObject {
    }; // Size: 0x10

}; // Size: 0x10
#pragma pack(pop)
