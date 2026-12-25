#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/interactions/ILegacyActorDependencies.h"

// auto generated forward declare list
// clang-format off
class Actor;
// clang-format on

namespace Interactions {

class LegacyActorDependencies : public ::Interactions::ILegacyActorDependencies {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk6dffe3;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isRemoved() /*override*/;

#if !defined(LL_PLAT_A)
    virtual ~LegacyActorDependencies() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit LegacyActorDependencies(::Actor&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LegacyActorDependencies& operator=(LegacyActorDependencies const&);
    LegacyActorDependencies();
    LegacyActorDependencies(LegacyActorDependencies const&);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI bool $isRemoved();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Interactions
