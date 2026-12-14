#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/sem_ver/SemVersion.h"
#include "mc/deps/shared_types/v3_0_0/pack_manifest/RelaxedSemVersion.h"
#include "mc/platform/UUID.h"

namespace SharedTypes::v3_0_0::PackManifestDefinition {

struct Header {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                     mName;
    ::std::optional<::std::string>                                                    mDescription;
    ::mce::UUID                                                                       mUUID;
    ::SemVersion                                                                      mVersion;
    ::std::optional<::std::string>                                                    mMinEngineVersion;
    ::std::optional<::std::string>                                                    mBaseGameVersion;
    ::std::optional<::std::string>                                                    mPackScope;
    ::std::optional<bool>                                                             mPlatformLocked;
    ::std::optional<bool>                                                             mAllowRandomSeed;
    ::std::optional<bool>                                                             mLockTemplateOptions;
    ::std::optional<::SharedTypes::v3_0_0::PackManifestDefinition::RelaxedSemVersion> mOptimizationVersion;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Header(::SharedTypes::v3_0_0::PackManifestDefinition::Header const&);

    MCNAPI ~Header();

    MCNAPI ::SharedTypes::v3_0_0::PackManifestDefinition::Header&
    operator=(::SharedTypes::v3_0_0::PackManifestDefinition::Header const&);

    MCNAPI ::SharedTypes::v3_0_0::PackManifestDefinition::Header&
    operator=(::SharedTypes::v3_0_0::PackManifestDefinition::Header&&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v3_0_0::PackManifestDefinition::Header const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v3_0_0::PackManifestDefinition
