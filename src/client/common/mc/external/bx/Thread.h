#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/bx/MpScUnboundedBlockingQueue.h"
#include "mc/external/bx/Semaphore.h"

namespace bx {

class Thread {
public:
    // member variables
    // NOLINTBEGIN
    alignas(16) uchar m_internal[64];
    int (*m_fn)(::bx::Thread*, void*);
    void*                                  m_userData;
    ::bx::MpScUnboundedBlockingQueue<void> m_queue;
    ::bx::Semaphore                        m_sem;
    uint                                   m_stackSize;
    int                                    m_exitCode;
    bool                                   m_running;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Thread();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Thread();

#if defined(LL_PLAT_A)
    MCNAPI int entry();

    MCNAPI int getExitCode() const;
#endif

    MCNAPI void init(int (*_fn)(::bx::Thread*, void*), void* _userData, uint _stackSize, char const* _name);

    MCNAPI bool isRunning() const;

#if defined(LL_PLAT_A)
    MCNAPI void* pop();

    MCNAPI void push(void* _ptr);
#endif

    MCNAPI void setThreadName(char const* _name);

    MCNAPI void shutdown();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Thread(::bx::Thread const&) = default;

    ::bx::Thread& operator=(::bx::Thread const&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace bx
