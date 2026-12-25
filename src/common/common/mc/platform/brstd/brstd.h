#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/platform/brstd/associative_adapter.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class HashedString;
struct MovementAttributeEntry;
#endif
// clang-format on

namespace brstd {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void swap(
    ::brstd::associative_adapter<
        ::HashedString,
        ::MovementAttributeEntry,
        ::std::less<::HashedString>,
        ::std::vector<::HashedString>,
        ::std::vector<::MovementAttributeEntry>>::zip_iterator::reference lhs,
    ::brstd::associative_adapter<
        ::HashedString,
        ::MovementAttributeEntry,
        ::std::less<::HashedString>,
        ::std::vector<::HashedString>,
        ::std::vector<::MovementAttributeEntry>>::zip_iterator::reference rhs
);
#endif
// NOLINTEND

} // namespace brstd
