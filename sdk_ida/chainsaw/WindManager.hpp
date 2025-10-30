#pragma once
#include "..\via\vec3.hpp"
#include "..\AppSingletonBase.hpp"
class System::Object;
class PushWindParameter;
class chainsaw::WindManager;
class chainsaw::CombinedSinWave;
class via::AnimationCurve3D;
class ace::cWindSystem;
class chainsaw::WindCatalogHolder;
class chainsaw::WindManagerSetting;
class via::GameObject;
class System::Collections::Generic::List_1_chainsaw::WindLocalApplier_;
class via::threading::SimpleReaderWriterLock;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::WindPushApplier_;
#pragma pack(push, 1)
class chainsaw::WindManager : public AppSingletonBase {
public:
    class __c__DisplayClass32_0 {
    public:
        char pad_0[0x10];
        chainsaw::WindPushApplier::PushWindParameter* param; // 0x10
        chainsaw::WindManager* __4__this; // 0x18
        uint32_t registrarHash; // 0x20
    }; // Size: 0x24

    ace::cWindSystem* _System; // 0x10
    via::AnimationCurve3D* _DefaultChainWindAnimation_k__BackingField; // 0x18
    chainsaw::CombinedSinWave* _DefaultCombinedSinWave_k__BackingField; // 0x20
    chainsaw::WindManagerSetting* _WindManagerSetting; // 0x28
    chainsaw::WindCatalogHolder* _Catalog; // 0x30
    via::GameObject* WindGlobalApplier; // 0x38
    System::Object* WindGlobalLockObject; // 0x40
    System::Collections::Generic::List_1_chainsaw::WindLocalApplier_* _WindLocallApplierList; // 0x48
    via::threading::SimpleReaderWriterLock* _WindLocalLockObject; // 0x50
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::WindPushApplier_* _WindPushApplierDict; // 0x58
    via::threading::SimpleReaderWriterLock* _WindPushLockObject; // 0x60
    bool _IsPaused_k__BackingField; // 0x68
    char pad_69[0x7];
    via::vec3 _GlobalWindScroll; // 0x70
    char pad_8c[0x4];
}; // Size: 0x90
#pragma pack(pop)
