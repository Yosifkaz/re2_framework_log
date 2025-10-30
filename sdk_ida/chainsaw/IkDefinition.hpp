#pragma once
#include "..\System\Enum.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::IkDefinition : public via::clr::ManagedObject {
public:
    class IkKind__ {
    }; // Size: 0x0

    class IkKind____ {
    }; // Size: 0x0

    class JointControlRequest : public via::clr::ManagedObject {
    public:
        int32_t UseFlag; // 0x10
        int32_t DisableFlag; // 0x14
    }; // Size: 0x18

    class JointControlRequest__ {
    }; // Size: 0x0

    class JointControlInvolvedLayer__ {
    }; // Size: 0x0

    class IkUpdatePhase__ {
    }; // Size: 0x0

    class IkLegKind__ {
    }; // Size: 0x0

    class IkSpineKind__ {
    }; // Size: 0x0

    class IkBodyRigKind__ {
    }; // Size: 0x0

    class IkDamageKind__ {
    }; // Size: 0x0

    class LegStepStatus__ {
    }; // Size: 0x0

    class IkCalculateMode__ {
    }; // Size: 0x0

    class IkLockEnableOption__ {
    }; // Size: 0x0

    class FootIndex__ {
    }; // Size: 0x0

    class TwoFootLockBitFlag__ {
    }; // Size: 0x0

    class ThreeFootLockBitFlag__ {
    }; // Size: 0x0

    class FourFootLockBitFlag__ {
    }; // Size: 0x0

    class TwoHandLockBitFlag__ {
    }; // Size: 0x0

    class IkKind : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class IkLegKind : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class IkSpineKind : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class IkBodyRigKind : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class IkDamageKind : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class LegStepStatus : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class JointControlInvolvedLayer : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class IkUpdatePhase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class IkCalculateMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class IkLockEnableOption : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class FootIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TwoFootLockBitFlag : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ThreeFootLockBitFlag : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class FourFootLockBitFlag : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TwoHandLockBitFlag : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
