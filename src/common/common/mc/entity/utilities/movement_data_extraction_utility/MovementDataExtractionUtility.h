#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class EntityContext;
#endif
class EntityRegistry;
#if !defined(LL_PLAT_S)
class StrictEntityContext;
namespace MovementDataExtractionUtility { struct Extractors; }
#endif
struct ExternalDataSnapshotComponent;
// clang-format on

namespace MovementDataExtractionUtility {

// functions
// NOLINTBEGIN
MCNAPI void extractExternalData(::ExternalDataSnapshotComponent& component, ::EntityRegistry& context);

#if !defined(LL_PLAT_S)
MCNAPI ::MovementDataExtractionUtility::Extractors _buildInitialRewindExtractors();

MCNAPI void extractPackedSnapshot(
    ::EntityRegistry&            sourceContext,
    ::EntityRegistry&            targetContext,
    ::StrictEntityContext const& source,
    ::StrictEntityContext const& target,
    bool                         removeWhenMissing
);

MCNAPI ::MovementDataExtractionUtility::Extractors const& getOrCreateSnapshotExtractors();

MCNAPI void tryStoreImmutableDataSnapshotOnEntity(::EntityContext& liveEntity);

MCNAPI void unpackImmutableSnapshot(
    ::EntityRegistry&            sourceContext,
    ::EntityRegistry&            targetContext,
    ::StrictEntityContext const& sourceSnapshot,
    ::StrictEntityContext const& target,
    bool
);

MCNAPI void unpackSnapshot(
    ::EntityRegistry&            sourceContext,
    ::EntityRegistry&            targetContext,
    ::StrictEntityContext const& sourceSnapshot,
    ::StrictEntityContext const& target,
    bool
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::MovementDataExtractionUtility::Extractors const& getOrCreateInitialRewindExtractors();

MCNAPI ::gsl::not_null<
    void (*)(::EntityRegistry&, ::EntityRegistry&, ::StrictEntityContext const&, ::StrictEntityContext const&, bool)>
getSnapshotUnpacker();
#endif
// NOLINTEND

} // namespace MovementDataExtractionUtility
