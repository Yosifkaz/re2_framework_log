#pragma once
#include "..\via\Color.hpp"
#include "..\via\GameObjectRef.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
#include ".\AppUserdataBase.hpp"
class via::effect::script::CreatedEffectContainer;
class System::String;
class via::effect::script::ObjectEffectManager;
class via::effect::script::EffectID;
class via::render::Mesh;
class via::render::Mesh__;
#pragma pack(push, 1)
class chainsaw::SpecialEyeColorOptionApplier : public chainsaw::AppBehaviorBase {
public:
    class ColorPattern : public chainsaw::AppObjectBase {
    public:
        int32_t _ColorType; // 0x10
        via::Color _Color; // 0x14
    }; // Size: 0x28

    class ColorPattern__ {
    }; // Size: 0x0

    class SpecialEyeColorOptionApplierColorTableUserData : public chainsaw::AppUserdataBase {
    public:
        class ColorTableData : public chainsaw::AppObjectBase {
        public:
            System::String* _KeyName; // 0x10
            uint32_t _KeyHash; // 0x18
            char pad_1c[0x4];
            chainsaw::SpecialEyeColorOptionApplier::ColorPattern__* _PatternList; // 0x20
        }; // Size: 0x28

        class ColorTableData_12638244375160308968 {
        }; // Size: 0x0

        chainsaw::SpecialEyeColorOptionApplier::SpecialEyeColorOptionApplierColorTableUserData::ColorTableData_12638244375160308968* _ColorTableDataList; // 0x20
    }; // Size: 0x28

    class ColorOptionApplierBase : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class ColorParam : public chainsaw::AppObjectBase {
    public:
        System::String* _ParamName; // 0x10
        uint32_t _ParamHash; // 0x18
        char pad_1c[0x4];
        System::String* _TableKey; // 0x20
        uint32_t _TableHash; // 0x28
        char pad_2c[0x4];
    }; // Size: 0x30

    class ColorParam__ {
    }; // Size: 0x0

    class VFXParam : public chainsaw::AppObjectBase {
    public:
        via::effect::script::CreatedEffectContainer* _EffectContainer; // 0x10
        via::effect::script::EffectID* _EffectID; // 0x18
        uint32_t _ContainerID; // 0x20
        uint32_t _ElementID; // 0x24
        chainsaw::SpecialEyeColorOptionApplier::ColorParam__* _ColorParams; // 0x28
    }; // Size: 0x30

    class VFXParam__ {
    }; // Size: 0x0

    class VFXParamContainer : public chainsaw::SpecialEyeColorOptionApplier::ColorOptionApplierBase {
    public:
        via::effect::script::ObjectEffectManager* _EffectManager; // 0x10
        via::GameObjectRef _EffectManagerRef; // 0x18
    }; // Size: 0x48

    class VFXParamContainer__ {
    }; // Size: 0x0

    class MeshMaterialParam : public chainsaw::AppObjectBase {
    public:
        System::String* _MaterialName; // 0x10
        uint32_t _MaterialHash; // 0x18
        char pad_1c[0x4];
        chainsaw::SpecialEyeColorOptionApplier::ColorParam__* _ColorParams; // 0x20
    }; // Size: 0x28

    class MeshMaterialParam__ {
    }; // Size: 0x0

    class MeshParam : public chainsaw::SpecialEyeColorOptionApplier::ColorOptionApplierBase {
    public:
        via::render::Mesh* _Mesh; // 0x10
        via::GameObjectRef _MeshRef; // 0x18
    }; // Size: 0x48

    class MeshParam__ {
    }; // Size: 0x0

    class MeshesParam : public chainsaw::SpecialEyeColorOptionApplier::ColorOptionApplierBase {
    public:
        via::render::Mesh__* _Meshes; // 0x10
        via::GameObjectRef _MeshesObjRootRef; // 0x18
    }; // Size: 0x48

    class MeshesParam__ {
    }; // Size: 0x0

    class ColorOptionApplierBase__ {
    }; // Size: 0x0

    int32_t _CurrColorType; // 0x50
    char pad_54[0x4];
    chainsaw::SpecialEyeColorOptionApplier::SpecialEyeColorOptionApplierColorTableUserData* _UserData; // 0x58
    chainsaw::SpecialEyeColorOptionApplier::VFXParamContainer__* _VFXParamContainerList; // 0x60
    chainsaw::SpecialEyeColorOptionApplier::MeshParam__* _MeshParamList; // 0x68
    chainsaw::SpecialEyeColorOptionApplier::MeshesParam__* _MeshesParamList; // 0x70
}; // Size: 0x78
#pragma pack(pop)
