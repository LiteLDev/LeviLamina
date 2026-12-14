#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Core {

class DeferredTask {
public:
    // DeferredTask inner types define
    enum class State : int {
        Ready     = 0,
        Executing = 1,
        Done      = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                                        mUnkba71da;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(72, 48)>  mUnkd3a496;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)>  mUnkec393c;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk21881c;
    ::ll::UntypedStorage<1, 1>                                        mUnk7583e3;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI DeferredTask(::std::function<void()> const& callback, bool const canSkipExecution);

    MCNAPI ~DeferredTask();

    MCNAPI bool isDone();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool tryExecute();

    MCNAPI bool wait(::std::chrono::nanoseconds const& duration) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DeferredTask(::Core::DeferredTask const&) = default;

    DeferredTask(::Core::DeferredTask&&) = default;

#if !defined(LL_PLAT_A)
    DeferredTask(::std::function<void()> const& callback, bool const canSkipExecution);

    ~DeferredTask() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DeferredTask& operator=(DeferredTask const&);
    DeferredTask();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::function<void()> const& callback, bool const canSkipExecution);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Core
