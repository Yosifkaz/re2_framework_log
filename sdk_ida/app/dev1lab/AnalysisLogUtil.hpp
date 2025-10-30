#pragma once
#include "..\..\System\Enum.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
class System::Byte__;
class via::network::utility::BinaryInfo;
#pragma pack(push, 1)
class app::dev1lab::AnalysisLogUtil : public via::clr::ManagedObject {
public:
    class LogsBuilder : public via::clr::ManagedObject {
    public:
        class Base64Encoder : public via::clr::ManagedObject {
        public:
            int32_t __encodeByteSize_k__BackingField; // 0x10
            char pad_14[0x4];
            System::Byte__* _encodeSource; // 0x18
            System::Byte__* _encodeWorkBuffer; // 0x20
            int32_t _EncodeSourceLength; // 0x28
            int32_t _currentIdx; // 0x2c
        }; // Size: 0x30

        System::Byte__* _buffer; // 0x10
        int32_t _index; // 0x18
        uint16_t _count; // 0x1c
        char pad_1e[0x2];
        via::network::utility::BinaryInfo* _binaryInfo; // 0x20
        app::dev1lab::AnalysisLogUtil::LogsBuilder::Base64Encoder* _encoder; // 0x28
    }; // Size: 0x30

    class SupportEnvironment__ {
    }; // Size: 0x0

    class SupportEnvironment : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
