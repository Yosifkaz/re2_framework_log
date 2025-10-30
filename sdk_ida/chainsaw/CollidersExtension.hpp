#pragma once
#include "..\System\ValueType.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Nullable_1_chainsaw\collision\GimmickSensorUserData\KindType_.hpp"
#include "..\System\Nullable_1_chainsaw\CollidersExtension\FindInfo\LayerType_.hpp"
#include "..\System\Nullable_1_System\UInt32_.hpp"
#include "..\System\Nullable_1_System\Int32_.hpp"
#include "..\System\Nullable_1_via\physics\ShapeType_.hpp"
#include "..\System\Enum.hpp"
class System::String;
class via::physics::RequestSetColliderUserData;
#pragma pack(push, 1)
class chainsaw::CollidersExtension : public via::clr::ManagedObject {
public:
    class FindInfo : public System::ValueType {
    public:
        class LayerType__ {
        }; // Size: 0x0

        class LayerType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        System::Nullable_1_chainsaw::CollidersExtension::FindInfo::LayerType_ Layer; // 0x10
        System::String* JointA; // 0x28
        System::String* JointB; // 0x30
        System::Nullable_1_chainsaw::collision::GimmickSensorUserData::KindType_ GmColKind; // 0x38
        System::String* AtkColName; // 0x50
        System::String* EmDamageName; // 0x58
        via::physics::RequestSetColliderUserData* UserData; // 0x60
        System::Nullable_1_via::physics::ShapeType_ Shape; // 0x68
    }; // Size: 0x80

}; // Size: 0x10
#pragma pack(pop)
