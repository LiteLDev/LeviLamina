#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace EAS {

struct NoiseTransitionSettingsData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnk69afe5;
    ::ll::UntypedStorage<4, 4>                     mUnk469abc;
    ::ll::UntypedStorage<4, 4>                     mUnk5c8160;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk92a986;
    ::ll::UntypedStorage<4, 4>                     mUnk1f515b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk920b2e;
    ::ll::UntypedStorage<4, 8>                     mUnkf244c0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI NoiseTransitionSettingsData(::EAS::NoiseTransitionSettingsData const&);

    MCNAPI ::EAS::NoiseTransitionSettingsData& operator=(::EAS::NoiseTransitionSettingsData&&);
#endif

    MCNAPI bool operator==(::EAS::NoiseTransitionSettingsData const& other) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NoiseTransitionSettingsData& operator=(NoiseTransitionSettingsData const&);
    NoiseTransitionSettingsData();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::EAS::NoiseTransitionSettingsData const&);
#endif
    // NOLINTEND
};

} // namespace EAS
