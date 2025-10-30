#pragma once
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::NavigationAttributeLink;
class System::Collections::Generic::Dictionary_2_chainsaw::NavigationAttribute0_chainsaw::NpcNavigationAttribut11074051865744080261;
class chainsaw::NavigationAttributeNode;
class System::Collections::Generic::Dictionary_2_chainsaw::NavigationAttribute1_chainsaw::NpcNavigationAttribut11074051865744080261;
class System::Collections::Generic::Dictionary_2_chainsaw::NavigationAttribute1_chainsaw::NpcNavigationAttribut12211556280671047273;
class System::Collections::Generic::Dictionary_2_chainsaw::StrategyAttribute_chainsaw::NpcNavigationAttributeCa11761631712124843104;
class System::Collections::Generic::Dictionary_2_chainsaw::NavigationAttribute0_chainsaw::NpcNavigationAttribut12211556280671047273;
#pragma pack(push, 1)
class chainsaw::NpcNavigationAttributeCache : public chainsaw::AppObjectBase {
public:
    class NodeAttribute : public via::clr::ManagedObject {
    public:
        int32_t Index; // 0x10
        char pad_14[0x4];
        chainsaw::NavigationAttributeNode* Info; // 0x18
    }; // Size: 0x20

    class NodeAttribute__ {
    }; // Size: 0x0

    class LinkAttribute : public via::clr::ManagedObject {
    public:
        int32_t Index; // 0x10
        char pad_14[0x4];
        chainsaw::NavigationAttributeLink* Info; // 0x18
    }; // Size: 0x20

    class LinkAttribute__ {
    }; // Size: 0x0

    uint32_t _LastCheckNodeID; // 0x10
    uint32_t _LastCheckTargetNodeID; // 0x14
    System::Collections::Generic::Dictionary_2_chainsaw::NavigationAttribute0_chainsaw::NpcNavigationAttribut11074051865744080261* _NearestNode0; // 0x18
    System::Collections::Generic::Dictionary_2_chainsaw::NavigationAttribute1_chainsaw::NpcNavigationAttribut11074051865744080261* _NearestNode1; // 0x20
    System::Collections::Generic::Dictionary_2_chainsaw::StrategyAttribute_chainsaw::NpcNavigationAttributeCa11761631712124843104* _NearestNodeStrategy; // 0x28
    System::Collections::Generic::Dictionary_2_chainsaw::NavigationAttribute0_chainsaw::NpcNavigationAttribut12211556280671047273* _NearestLink0; // 0x30
    System::Collections::Generic::Dictionary_2_chainsaw::NavigationAttribute1_chainsaw::NpcNavigationAttribut12211556280671047273* _NearestLink1; // 0x38
}; // Size: 0x40
#pragma pack(pop)
