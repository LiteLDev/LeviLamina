#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/game_refs/StackRefResult.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class EntityRegistry;
#endif
#if !defined(LL_PLAT_S)
class ITickingSystem;
struct TickingSystemRegistrationToken;
#endif
// clang-format on

class AppSystemRegistry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk826b0d;
    ::ll::UntypedStorage<8, 24> mUnk812402;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI AppSystemRegistry();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~AppSystemRegistry();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::StackRefResult<::EntityRegistry> getEntityRegistry();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void registerEvents();

    MCNAPI ::TickingSystemRegistrationToken registerTickingSystem(::std::unique_ptr<::ITickingSystem> tickingSystem);

    MCNAPI void tick();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AppSystemRegistry() = default;
#endif

#if defined(LL_PLAT_S)
    ~AppSystemRegistry() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    AppSystemRegistry& operator=(AppSystemRegistry const&);
#endif

#if !defined(LL_PLAT_S)
    AppSystemRegistry& operator=(AppSystemRegistry const&);
    AppSystemRegistry(AppSystemRegistry const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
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
