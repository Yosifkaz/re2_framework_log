#pragma once
class System::Collections::Generic::Queue_1_chainsaw::SaveFlowController::Request_;
class Request;
#pragma pack(push, 1)
class System::Collections::Generic::Queue_1::Enumerator_chainsaw::SaveFlowController::Request_ {
public:
    char pad_0[0x10];
    System::Collections::Generic::Queue_1_chainsaw::SaveFlowController::Request_* _q; // 0x10
    int32_t _version; // 0x18
    int32_t _index; // 0x1c
    chainsaw::SaveFlowController::Request* _currentElement; // 0x20
}; // Size: 0x28
#pragma pack(pop)
