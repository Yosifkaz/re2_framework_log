#pragma once
#include "..\AppSingletonBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::SoundDetectionInfo;
class chainsaw::SoundDetectionTableUserData;
class System::Collections::Generic::List_1_chainsaw::SoundDetectionManager::SoundDetectionStatus_;
class via::threading::SimpleReaderWriterLock;
class chainsaw::SoundDetectionUserData;
#pragma pack(push, 1)
class chainsaw::SoundDetectionManager : public AppSingletonBase {
public:
    class SoundDetectionStatus : public chainsaw::AppObjectBase {
    public:
        chainsaw::SoundDetectionInfo* _Info_k__BackingField; // 0x10
        bool _Loss_k__BackingField; // 0x18
        bool _LossAtSoundEnd_k__BackingField; // 0x19
        char pad_1a[0x2];
        uint32_t _RequestId_k__BackingField; // 0x1c
    }; // Size: 0x20

    class SoundDetectionStatus__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    chainsaw::SoundDetectionUserData* _SoundDetectionUserData_k__BackingField; // 0x10
    chainsaw::SoundDetectionTableUserData* _SoundDetectionTableUserData_k__BackingField; // 0x18
    System::Collections::Generic::List_1_chainsaw::SoundDetectionManager::SoundDetectionStatus_* _Sounds_k__BackingField; // 0x20
    via::threading::SimpleReaderWriterLock* _LockSounds; // 0x28
}; // Size: 0x30
#pragma pack(pop)
