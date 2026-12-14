#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class Block;
#if !defined(LL_PLAT_A)
class BlockState;
#endif
class HashedString;
class IRandom;
struct ResourceDrops;
struct ResourceDropsContext;
// clang-format on

namespace VanillaBlockDrops::Registration {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void
add(::HashedString const& blockId,
    ::brstd::move_only_function<::ResourceDrops(::Block const&, ::IRandom&, ::ResourceDropsContext const&) const>
        dropStrategy);

MCNAPI void dropOther(
    ::HashedString const&                                                                             blockId,
    ::HashedString const&                                                                             itemId,
    ::brstd::move_only_function<int(::Block const&, ::IRandom&, ::ResourceDropsContext const&) const> countProvider
);
#endif

MCNAPI void dropOtherWhenSilkTouch(::HashedString const& blockId, ::HashedString const& itemId);

#if !defined(LL_PLAT_A)
MCNAPI void dropSelf(
    ::HashedString const&                                                                             blockId,
    ::brstd::move_only_function<int(::Block const&, ::IRandom&, ::ResourceDropsContext const&) const> countProvider
);

MCNAPI void dropSelfNoExplosionDecay(
    ::HashedString const&                                                                             blockId,
    ::brstd::move_only_function<int(::Block const&, ::IRandom&, ::ResourceDropsContext const&) const> countProvider
);

MCNAPI void dropWhenSilkTouch(::HashedString const& blockId, ::std::vector<::BlockState const*> statesToKeep);
#endif

#if defined(LL_PLAT_A)
MCNAPI void
add(::HashedString const& blockId,
    ::brstd::move_only_function<::ResourceDrops(::Block const&, ::IRandom&, ::ResourceDropsContext const&) const>
        dropStrategy);

MCNAPI void dropOther(
    ::HashedString const&                                                                             blockId,
    ::HashedString const&                                                                             itemId,
    ::brstd::move_only_function<int(::Block const&, ::IRandom&, ::ResourceDropsContext const&) const> countProvider
);

MCNAPI void dropSelf(
    ::HashedString const&                                                                             blockId,
    ::brstd::move_only_function<int(::Block const&, ::IRandom&, ::ResourceDropsContext const&) const> countProvider
);

MCNAPI void dropSelfNoExplosionDecay(
    ::HashedString const&                                                                             blockId,
    ::brstd::move_only_function<int(::Block const&, ::IRandom&, ::ResourceDropsContext const&) const> countProvider
);
#endif
// NOLINTEND

} // namespace VanillaBlockDrops::Registration
