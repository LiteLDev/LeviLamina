#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/CrashDumpLogStringID.h"

struct CDScopedGameplay {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnkf48703;
    ::ll::UntypedStorage<2, 2> mUnkaee9e4;
    ::ll::UntypedStorage<4, 4> mUnk55cce9;
    ::ll::UntypedStorage<4, 4> mUnk592413;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CDScopedGameplay(
        ::CrashDumpLogStringID func,
        ::CrashDumpLogStringID tagStart,
        ::CrashDumpLogStringID tagEnd,
        int                    clientId,
        int                    buildActionIntention
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~CDScopedGameplay();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CDScopedGameplay(
        ::CrashDumpLogStringID func,
        ::CrashDumpLogStringID tagStart,
        ::CrashDumpLogStringID tagEnd,
        int                    clientId,
        int                    buildActionIntention
    );
#endif

#if defined(LL_PLAT_S)
    ~CDScopedGameplay() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    CDScopedGameplay& operator=(CDScopedGameplay const&);
    CDScopedGameplay();
#endif

#if !defined(LL_PLAT_S)
    CDScopedGameplay& operator=(CDScopedGameplay const&);
    CDScopedGameplay();
    CDScopedGameplay(CDScopedGameplay const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::CrashDumpLogStringID func,
        ::CrashDumpLogStringID tagStart,
        ::CrashDumpLogStringID tagEnd,
        int                    clientId,
        int                    buildActionIntention
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
