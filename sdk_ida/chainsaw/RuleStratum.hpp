#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::String;
class chainsaw::FlagCondition;
class _0;
class chainsaw::GimmickContext;
class chainsaw::ContextID;
class chainsaw::DropItemContext;
#pragma pack(push, 1)
class chainsaw::RuleStratum : public via::clr::ManagedObject {
public:
    class StratumBool__ {
    }; // Size: 0x0

    class Stratum : public chainsaw::AppObjectBase {
    public:
        chainsaw::RuleStratum::Rule* _Enable; // 0x10
    }; // Size: 0x18

    class StratumInt : public chainsaw::RuleStratum::Stratum {
    public:
        int32_t Value; // 0x18
    }; // Size: 0x1c

    class StratumInt__ {
    }; // Size: 0x0

    class StratumGeneric_1_chainsaw {
    public:
        class ObjectMove {
        public:
            class Side_ {
            public:
                char pad_0[0x18];
                int32_t Value; // 0x18
            }; // Size: 0x1c

        }; // Size: 0x0

        class VolumetricFogParamSetter {
        public:
            class Phase_ {
            public:
                char pad_0[0x18];
                int32_t Value; // 0x18
            }; // Size: 0x1c

        }; // Size: 0x0

    }; // Size: 0x0

    class StratumGeneric_1__chainsaw {
    public:
        class ObjectMove {
        public:
            class Side__application__Version=0 {
            public:
                class _0 {
                public:
                    class _0 {
                    public:
                        class _0__Cultu10454924978479397207 {
                        }; // Size: 0x0

                    }; // Size: 0x0

                }; // Size: 0x0

            }; // Size: 0x0

        }; // Size: 0x0

        class VolumetricFogParamSetter {
        public:
            class Phase__application__Version16093029784687582697 {
            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class StratumGeneric_1__T__application__Version=0 {
    public:
        class _0 {
        public:
            class _0 {
            public:
                class _0__Culture=neutral__PublicKeyTo6483605255938597091 {
                public:
                    _0* Value; // 0x0
                }; // Size: 0x8

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class StratumString : public chainsaw::RuleStratum::Stratum {
    public:
        System::String* Value; // 0x18
    }; // Size: 0x20

    class StratumString__ {
    }; // Size: 0x0

    class Stratum__ {
    }; // Size: 0x0

    class StratumBool : public chainsaw::RuleStratum::Stratum {
    public:
        bool Value; // 0x18
    }; // Size: 0x19

    class Particle : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class Container : public chainsaw::AppObjectBase {
    public:
        chainsaw::RuleStratum::Particle* _Data; // 0x10
    }; // Size: 0x18

    class Container__ {
    }; // Size: 0x0

    class Rule : public chainsaw::AppObjectBase {
    public:
        int32_t Logic; // 0x10
        char pad_14[0x4];
        chainsaw::RuleStratum::Container__* Matters; // 0x18
    }; // Size: 0x20

    class ParticleTrue : public chainsaw::RuleStratum::Particle {
    }; // Size: 0x10

    class ParticleFalse : public chainsaw::RuleStratum::Particle {
    }; // Size: 0x10

    class ParticleFlag : public chainsaw::RuleStratum::Particle {
    public:
        chainsaw::FlagCondition* Flags; // 0x10
    }; // Size: 0x18

    class ParticleChapter : public chainsaw::RuleStratum::Particle {
    public:
        int32_t Compare; // 0x10
        int32_t Chapter; // 0x14
    }; // Size: 0x18

    class ParticleInteract : public chainsaw::RuleStratum::Particle {
    public:
        System::String* BindName; // 0x10
        int32_t Target; // 0x18
        bool CompareValue; // 0x1c
        char pad_1d[0x3];
        uint32_t _BindNameHash; // 0x20
        char pad_24[0x4];
        chainsaw::GimmickContext* _GmContext; // 0x28
    }; // Size: 0x30

    class ParticleGmFlag : public chainsaw::RuleStratum::Particle {
    public:
        chainsaw::ContextID* ID; // 0x10
        bool CompareValue; // 0x18
        char pad_19[0x7];
    }; // Size: 0x20

    class ParticleDropItem : public chainsaw::RuleStratum::Particle {
    public:
        chainsaw::ContextID* ID; // 0x10
        bool IsExist; // 0x18
        char pad_19[0x7];
        chainsaw::DropItemContext* _ItContext; // 0x20
    }; // Size: 0x28

    class ParticleResourcePoint : public chainsaw::RuleStratum::Particle {
    public:
        int32_t Compare; // 0x10
        int32_t Point; // 0x14
    }; // Size: 0x18

    class ParticleItemInventory : public chainsaw::RuleStratum::Particle {
    public:
        class Data : public chainsaw::AppObjectBase {
        public:
            int32_t ID; // 0x10
            int32_t Count; // 0x14
        }; // Size: 0x18

        class Data__ {
        }; // Size: 0x0

        chainsaw::RuleStratum::ParticleItemInventory::Data__* Datas; // 0x10
        int32_t Logic; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class ParticleDifficulty : public chainsaw::RuleStratum::Particle {
    public:
        int32_t Compare; // 0x10
        int32_t Difficulty; // 0x14
    }; // Size: 0x18

    class ParticleStatusEffect : public chainsaw::RuleStratum::Particle {
    public:
        int32_t StatusEffect; // 0x10
        bool IsEquip; // 0x14
        char pad_15[0x3];
    }; // Size: 0x18

    class ParticlePlayedThrough : public chainsaw::RuleStratum::Particle {
    }; // Size: 0x10

    class __c__22_1__0_ {
    }; // Size: 0x0

    class __c__22_1__T__application__Version=0 {
    public:
        class _0 {
        public:
            class _0 {
            public:
                class _0__Culture=neutral__PublicKeyToken=nul1306498098109360845 {
                }; // Size: 0x0

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class __c__22_1___0_ {
    }; // Size: 0x0

    class ParticleType__ {
    }; // Size: 0x0

    class __c__22_1_chainsaw {
    public:
        class RuleStratum {
        public:
            class StratumString_ {
            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class ParticleType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
