#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/flat_map.h"

// auto generated forward declare list
// clang-format off
class HashedString;
#if !defined(LL_PLAT_S)
struct AttributeData;
#endif
struct MovementAttributeEntry;
#if !defined(LL_PLAT_S)
struct MovementAttributesComponent;
#endif
#if defined(LL_PLAT_A)
struct SlimMovementAttributeEntry;
#endif
// clang-format on

namespace MovementAttributesComponentExt {

// functions
// NOLINTBEGIN
MCNAPI ::brstd::flat_map<
    ::HashedString,
    ::MovementAttributeEntry,
    ::std::less<::HashedString>,
    ::std::vector<::HashedString>,
    ::std::vector<::MovementAttributeEntry>> const&
getAttributeMap();

#if !defined(LL_PLAT_S)
MCNAPI ::MovementAttributesComponent create(::std::vector<::AttributeData> const& attributeData);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::gsl::span<::SlimMovementAttributeEntry const> getSlimAttributesFromMap();
#endif
// NOLINTEND

} // namespace MovementAttributesComponentExt
