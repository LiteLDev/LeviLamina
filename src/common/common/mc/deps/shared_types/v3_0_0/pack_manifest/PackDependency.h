#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/sem_ver/SemVersion.h"
#include "mc/platform/UUID.h"

namespace SharedTypes::v3_0_0::PackManifestDefinition {

struct PackDependency {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::UUID  mUUID;
    ::SemVersion mVersion;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI bool operator==(::SharedTypes::v3_0_0::PackManifestDefinition::PackDependency const& other) const;
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v3_0_0::PackManifestDefinition
