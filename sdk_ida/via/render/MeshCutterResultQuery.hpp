#pragma once
#include "..\..\System\Enum.hpp"
#include "..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::render::MeshCutterResultQuery : public via::clr::ManagedObject {
public:
    class OriginalMeshSide__ {
    }; // Size: 0x0

    class OriginalMeshSide : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0x40];
}; // Size: 0x50
#pragma pack(pop)
