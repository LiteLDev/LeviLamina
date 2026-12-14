#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class Block;
class HashedString;
class IRandom;
struct ResourceDropsContext;
// clang-format on

namespace VanillaBlockDrops::Condition {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::brstd::move_only_function<bool(::Block const&, ::IRandom&, ::ResourceDropsContext const&) const>
toolMatches(::HashedString const& itemId);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::brstd::move_only_function<bool(::Block const&, ::IRandom&, ::ResourceDropsContext const&) const>
toolMatches(::HashedString const& itemId);
#endif
// NOLINTEND

} // namespace VanillaBlockDrops::Condition
