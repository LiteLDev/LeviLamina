#include "ll/api/thread/GlobalThreadPauser.h"

#include "ll/api/utils/ErrorUtils.h"

#include "windows.h"

#include "tlhelp32.h"

namespace ll::thread {
class ProcessHeapLock {
    HANDLE mHeap;
    bool   mLocked;

public:
    ProcessHeapLock() : mHeap(GetProcessHeap()), mLocked(HeapLock(mHeap) != FALSE) {}
    ~ProcessHeapLock() {
        if (mLocked) {
            HeapUnlock(mHeap);
        }
    }
    ProcessHeapLock(ProcessHeapLock const&)            = delete;
    ProcessHeapLock& operator=(ProcessHeapLock const&) = delete;
};

static std::vector<DWORD> otherThreadsOfCurrentProcess() {
    HANDLE h = CreateToolhelp32Snapshot(TH32CS_SNAPTHREAD, 0);
    if (h == INVALID_HANDLE_VALUE) {
        throw error_utils::getLastSystemError();
    }
    auto processId = GetCurrentProcessId();
    auto threadId  = GetCurrentThreadId();

    std::vector<DWORD> threads;
    THREADENTRY32      te;
    te.dwSize = sizeof(te);
    if (Thread32First(h, &te)) {
        do {
            if (te.dwSize >= offsetof(THREADENTRY32, th32OwnerProcessID) + sizeof(te.th32OwnerProcessID)
                && te.th32OwnerProcessID == processId && te.th32ThreadID != threadId) {
                threads.push_back(te.th32ThreadID);
            }
            te.dwSize = sizeof(te);
        } while (Thread32Next(h, &te));
    }
    CloseHandle(h);
    return threads;
}

static bool suspendUntilStopped(DWORD threadId) {
    HANDLE thread = OpenThread(THREAD_SUSPEND_RESUME | THREAD_GET_CONTEXT, false, threadId);
    if (thread == nullptr) {
        return false;
    }
    bool suspended = SuspendThread(thread) != static_cast<DWORD>(-1);
    if (suspended) {
        CONTEXT context{.ContextFlags = CONTEXT_CONTROL};
        GetThreadContext(thread, &context);
    }
    CloseHandle(thread);
    return suspended;
}

GlobalThreadPauser::GlobalThreadPauser() {
    auto threads = otherThreadsOfCurrentProcess();
    pausedIds.reserve(threads.size());

    ProcessHeapLock heapLockWhileSuspending;
    for (auto id : threads) {
        if (suspendUntilStopped(id)) {
            pausedIds.push_back(std::bit_cast<std::thread::id>(id));
        }
    }
}
GlobalThreadPauser::~GlobalThreadPauser() {
    for (auto id : pausedIds) {
        HANDLE thread = OpenThread(THREAD_SUSPEND_RESUME, false, std::bit_cast<DWORD>(id));
        if (thread != nullptr) {
            ResumeThread(thread);
            CloseHandle(thread);
        }
    }
}

} // namespace ll::thread
