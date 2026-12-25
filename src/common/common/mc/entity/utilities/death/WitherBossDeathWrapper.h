#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class WitherBoss;
// clang-format on

class WitherBossDeathWrapper : public ::ll::IndirectReturn<WitherBossDeathWrapper> {
public:
    // member variables
    // NOLINTBEGIN
    ::WitherBoss& mWither;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit WitherBossDeathWrapper(::WitherBoss& wither);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WitherBossDeathWrapper() = default;

#if !defined(LL_PLAT_A)
    explicit WitherBossDeathWrapper(::WitherBoss& wither);
#endif

    WitherBossDeathWrapper(::WitherBossDeathWrapper const&) = default;

    WitherBossDeathWrapper(::WitherBossDeathWrapper&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WitherBossDeathWrapper& operator=(WitherBossDeathWrapper const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::WitherBoss& wither);
#endif
    // NOLINTEND
};
