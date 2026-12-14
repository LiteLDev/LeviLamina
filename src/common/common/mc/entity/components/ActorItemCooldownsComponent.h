#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"

// auto generated forward declare list
// clang-format off
struct ItemCooldown;
// clang-format on

struct ActorItemCooldownsComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::HashedString, ::ItemCooldown> mItemCooldowns;
    ::std::unordered_map<::HashedString, ::HashedString> mVanillaItemCooldowns;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI int getItemCooldownLeft(::HashedString const& category) const;

#if defined(LL_PLAT_A)
    MCNAPI int getItemCooldownLeft(uint64 const categoryHash) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI float getItemCooldownProgress(::HashedString const& category) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI int getMaxItemCooldownLeft() const;

    MCNAPI bool isItemOnCooldown(::HashedString const& category) const;
#endif

    MCNAPI ::std::string startItemCooldown(::HashedString const& category, int tickDuration);

#if defined(LL_PLAT_A)
    MCNAPI void tickCooldowns();

    MCNAPI ~ActorItemCooldownsComponent();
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
