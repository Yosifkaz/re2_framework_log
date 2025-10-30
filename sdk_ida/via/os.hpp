#pragma once
#include "..\System\Enum.hpp"
#include "clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::os {
public:
    class TargetVersionInfo {
    public:
        char pad_0[0x10];
        uint16_t Major; // 0x10
        uint16_t Minor; // 0x12
        uint16_t Release; // 0x14
        uint16_t Build; // 0x16
        uint16_t UBR; // 0x18
    }; // Size: 0x1a

    class dialog {
    public:
        class Error__ {
        }; // Size: 0x0

        class State__ {
        }; // Size: 0x0

        class Result__ {
        }; // Size: 0x0

        class Error : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class Result : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class State : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

    }; // Size: 0x0

    class memory_barrier {
    public:
        class compiler {
        }; // Size: 0x0

        class processor {
        }; // Size: 0x0

    }; // Size: 0x0

    class ThreadState__ {
    }; // Size: 0x0

    class FileError__ {
    }; // Size: 0x0

    class FileAttr__ {
    }; // Size: 0x0

    class FileOptionalAttr__ {
    }; // Size: 0x0

    class FileSeek__ {
    }; // Size: 0x0

    class MutexError__ {
    }; // Size: 0x0

    class SemaphoreError__ {
    }; // Size: 0x0

    class ConditionVariableError__ {
    }; // Size: 0x0

    class ReadWriteLockError__ {
    }; // Size: 0x0

    class ClipboardFormat__ {
    }; // Size: 0x0

    class ThreadPriority__ {
    }; // Size: 0x0

    class MemorySource__ {
    }; // Size: 0x0

    class MemoryProtection__ {
    }; // Size: 0x0

    class MemoryBus__ {
    }; // Size: 0x0

    class MemoryPage__ {
    }; // Size: 0x0

    class IpAddressType__ {
    }; // Size: 0x0

    class SocketType__ {
    }; // Size: 0x0

    class SocketOption__ {
    }; // Size: 0x0

    class SocketError__ {
    }; // Size: 0x0

    class BackgroundInstallSpeed__ {
    }; // Size: 0x0

    class ChunkInstalledDevice__ {
    }; // Size: 0x0

    class DLCMountError__ {
    }; // Size: 0x0

    class SanityCheckLevel__ {
    }; // Size: 0x0

    class SanityCheckSection__ {
    }; // Size: 0x0

    class ObfuscationLevel__ {
    }; // Size: 0x0

    class asyncTaskQueue {
    public:
        class TaskType__ {
        }; // Size: 0x0

        class WorkType__ {
        }; // Size: 0x0

        class TaskType : public System::Enum {
        public:
            uint32_t value__; // 0x10
        }; // Size: 0x14

        class WorkType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

    }; // Size: 0x0

    class http_client : public via::clr::ManagedObject {
    public:
        class Type__ {
        }; // Size: 0x0

        class Security__ {
        }; // Size: 0x0

        class RedirectPolicy__ {
        }; // Size: 0x0

        class Error__ {
        }; // Size: 0x0

        class ErrorCause__ {
        }; // Size: 0x0

        class Method__ {
        }; // Size: 0x0

        class Error : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class Method : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class Type : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class Security : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class RedirectPolicy : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class ErrorCause : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

    }; // Size: 0x10

    class websocket_client : public via::clr::ManagedObject {
    public:
        class Type__ {
        }; // Size: 0x0

        class Error__ {
        }; // Size: 0x0

        class MessageType__ {
        }; // Size: 0x0

        class ErrorCause__ {
        }; // Size: 0x0

        class ErrorMethod__ {
        }; // Size: 0x0

        class Error : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class Type : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class MessageType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class ErrorCause : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class ErrorMethod : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

    }; // Size: 0x10

    class SanityCheckLevel : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ObfuscationLevel : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SanityCheckSection : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DLCMountError : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ThreadPriority : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class IpAddressType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ThreadState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class FileError : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class FileAttr : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class FileOptionalAttr : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class FileSeek : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MutexError : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SemaphoreError : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ConditionVariableError : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ReadWriteLockError : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ClipboardFormat : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MemorySource : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MemoryProtection : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MemoryBus : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MemoryPage : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SocketType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SocketOption : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SocketError : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class BackgroundInstallSpeed : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ChunkInstalledDevice : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class detail {
    }; // Size: 0x0

}; // Size: 0x0
#pragma pack(pop)
