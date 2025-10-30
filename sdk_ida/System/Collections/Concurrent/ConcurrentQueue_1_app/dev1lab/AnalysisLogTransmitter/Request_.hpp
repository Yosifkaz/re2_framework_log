#pragma once
class System::Object;
class System::Collections::Concurrent::ConcurrentQueue_1::Segment_app::dev1lab::AnalysisLogTransmitter::Request_;
#pragma pack(push, 1)
class System::Collections::Concurrent::ConcurrentQueue_1_app::dev1lab::AnalysisLogTransmitter::Request_ {
public:
    char pad_0[0x10];
    System::Object* _crossSegmentLock; // 0x10
    System::Collections::Concurrent::ConcurrentQueue_1::Segment_app::dev1lab::AnalysisLogTransmitter::Request_* _tail; // 0x18
    System::Collections::Concurrent::ConcurrentQueue_1::Segment_app::dev1lab::AnalysisLogTransmitter::Request_* _head; // 0x20
}; // Size: 0x28
#pragma pack(pop)
