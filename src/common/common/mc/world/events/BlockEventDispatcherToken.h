#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/events/BlockEventDispatcher.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class BlockEventDispatcher;
// clang-format on

class BlockEventDispatcherToken {
public:
    // member variables
    // NOLINTBEGIN
    int                                                mHandle;
    ::Bedrock::NonOwnerPointer<::BlockEventDispatcher> mDispatcher;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BlockEventDispatcherToken();

    MCNAPI BlockEventDispatcherToken(::BlockEventDispatcherToken&& rhs);

    MCNAPI ~BlockEventDispatcherToken();

    MCNAPI ::BlockEventDispatcher* getDispatcher() const;

    MCNAPI int getHandle() const;

    MCNAPI bool isValid() const;
#endif

    MCNAPI ::BlockEventDispatcherToken& operator=(::BlockEventDispatcherToken&& rhs);

    MCNAPI void unregister();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockEventDispatcherToken() = default;
#endif

    BlockEventDispatcherToken(::BlockEventDispatcher&, int);

    BlockEventDispatcherToken(::BlockEventDispatcherToken const&) = default;

#if !defined(LL_PLAT_A)
    BlockEventDispatcherToken(::BlockEventDispatcherToken&& rhs) = default;

    ~BlockEventDispatcherToken() = default;
#endif

    ::BlockEventDispatcherToken& operator=(::BlockEventDispatcherToken const&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::BlockEventDispatcherToken&& rhs);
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
