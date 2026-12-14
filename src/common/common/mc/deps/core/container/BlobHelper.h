#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace mce { class Blob; }
// clang-format on

namespace mce::BlobHelper {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_C)
MCNAPI void copyStringIntoBlob(::mce::Blob& blob, ::std::string const& source);
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::mce::Blob clone(::mce::Blob const& blob);
#endif

#if defined(LL_PLAT_C)
MCNAPI void copySpanIntoBlob(::mce::Blob& blob, ::gsl::span<uchar const> span);

MCNAPI void resize(::mce::Blob& blob, uint64 newSize);
#endif

#if defined(LL_PLAT_A)
MCNAPI void resize(::mce::Blob& blob, uint64 const newSize);

MCNAPI void copySpanIntoBlob(::mce::Blob& blob, ::gsl::span<uchar const> const span);

MCNAPI bool equals(::mce::Blob const& lhs, ::mce::Blob const& rhs);
#endif
// NOLINTEND

} // namespace mce::BlobHelper
