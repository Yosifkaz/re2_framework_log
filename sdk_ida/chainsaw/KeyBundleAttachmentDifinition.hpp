#pragma once
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class via::render::MeshResourceHolder;
class via::render::MeshMaterialResourceHolder;
#pragma pack(push, 1)
class chainsaw::KeyBundleAttachmentDifinition : public chainsaw::AppObjectBase {
public:
    class KeyModelSetting : public via::clr::ManagedObject {
    public:
        via::render::MeshResourceHolder* Mesh; // 0x10
        via::render::MeshMaterialResourceHolder* Material; // 0x18
    }; // Size: 0x20

    class Key : public chainsaw::AppObjectBase {
    public:
        int32_t Type; // 0x10
    }; // Size: 0x14

    class Key__ {
    }; // Size: 0x0

    class KeyType__ {
    }; // Size: 0x0

    class KeyType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
