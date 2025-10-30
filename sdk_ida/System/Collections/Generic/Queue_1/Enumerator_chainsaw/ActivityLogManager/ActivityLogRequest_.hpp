#pragma once
class System::Collections::Generic::Queue_1_chainsaw::ActivityLogManager::ActivityLogRequest_;
class ActivityLogRequest;
#pragma pack(push, 1)
class System::Collections::Generic::Queue_1::Enumerator_chainsaw::ActivityLogManager::ActivityLogRequest_ {
public:
    char pad_0[0x10];
    System::Collections::Generic::Queue_1_chainsaw::ActivityLogManager::ActivityLogRequest_* _q; // 0x10
    int32_t _version; // 0x18
    int32_t _index; // 0x1c
    chainsaw::ActivityLogManager::ActivityLogRequest* _currentElement; // 0x20
}; // Size: 0x28
#pragma pack(pop)
