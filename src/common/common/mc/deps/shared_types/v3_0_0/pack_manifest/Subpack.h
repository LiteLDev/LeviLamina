#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::v3_0_0::PackManifestDefinition {

struct Subpack {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mName;
    ::std::string mFolderName;
    int           mMemoryTier;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI Subpack(::SharedTypes::v3_0_0::PackManifestDefinition::Subpack const&);

    MCNAPI ::SharedTypes::v3_0_0::PackManifestDefinition::Subpack&
    operator=(::SharedTypes::v3_0_0::PackManifestDefinition::Subpack&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Subpack& operator=(Subpack const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v3_0_0::PackManifestDefinition::Subpack const&);
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v3_0_0::PackManifestDefinition
