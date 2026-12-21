#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace PackDeletedReason {

// static variables
// NOLINTBEGIN
MCNAPI ::std::string_view const& BreakGlassOptimizationPurge();

MCNAPI ::std::string_view const& IncompletePackImportCleanup();

MCNAPI ::std::string_view const& LegacyZippedEncryptedCleanup();

#if defined(LL_PLAT_C)
MCNAPI ::std::string_view const& InsufficientStorageCacheCleanup();

MCNAPI ::std::string_view const& ManifestValidationUserDeletion();

MCNAPI ::std::string_view const& SameUuidReplacement();

MCNAPI ::std::string_view const& TreatmentRemoved();

MCNAPI ::std::string_view const& UserRequestedContentDeletion();
#endif
// NOLINTEND

} // namespace PackDeletedReason
