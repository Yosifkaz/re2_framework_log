#pragma once
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class CatalogItem;
class chainsaw::TimelineEventEnvTransBehavior;
class System::Collections::Generic::Dictionary_2_chainsaw::TimelineEventDefine::ID_chainsaw::TimelineEventEnvTra7714236068122431484;
class via::GameObject;
class chainsaw::TimelineEventEnvTransRequestSetting;
class System::Collections::Generic::Dictionary_2_System::Int32_chainsaw::TimelineEventEnvTransManager::ETWork_;
#pragma pack(push, 1)
class chainsaw::TimelineEventEnvTransManager : public AppSingletonBase {
public:
    class ETWork : public via::clr::ManagedObject {
    public:
        class Phase__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _Index_k__BackingField; // 0x10
        char pad_14[0x4];
        chainsaw::TimelineEventEnvTransCatalog::CatalogItem* _Item; // 0x18
        int32_t _Phase; // 0x20
        char pad_24[0x4];
        chainsaw::TimelineEventEnvTransBehavior* _EnvTransBehavior; // 0x28
        via::GameObject* _InstantiatedObject; // 0x30
        chainsaw::TimelineEventEnvTransRequestSetting* _Setting; // 0x38
    }; // Size: 0x40

    class ETWork__ {
    }; // Size: 0x0

    int32_t Count; // 0x10
    char pad_14[0x4];
    System::Collections::Generic::Dictionary_2_chainsaw::TimelineEventDefine::ID_chainsaw::TimelineEventEnvTra7714236068122431484* _CatlogItemDict; // 0x18
    System::Collections::Generic::Dictionary_2_System::Int32_chainsaw::TimelineEventEnvTransManager::ETWork_* _WorkDict; // 0x20
}; // Size: 0x28
#pragma pack(pop)
