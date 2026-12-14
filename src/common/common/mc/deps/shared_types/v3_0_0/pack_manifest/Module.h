#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/sem_ver/SemVersion.h"
#include "mc/platform/UUID.h"

namespace SharedTypes::v3_0_0::PackManifestDefinition {

struct Module {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                  mType;
    ::mce::UUID                    mUUID;
    ::SemVersion                   mVersion;
    ::std::optional<::std::string> mDescription;
    ::std::optional<::std::string> mLanguage;
    ::std::optional<::std::string> mEntry;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Module(::SharedTypes::v3_0_0::PackManifestDefinition::Module const&);

#if !defined(LL_PLAT_A)
    MCNAPI ~Module();
#endif

    MCNAPI ::SharedTypes::v3_0_0::PackManifestDefinition::Module&
    operator=(::SharedTypes::v3_0_0::PackManifestDefinition::Module const&);

#if defined(LL_PLAT_A)
    MCNAPI Module(::SharedTypes::v3_0_0::PackManifestDefinition::Module&&);

    MCNAPI ::SharedTypes::v3_0_0::PackManifestDefinition::Module&
    operator=(::SharedTypes::v3_0_0::PackManifestDefinition::Module&&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v3_0_0::PackManifestDefinition::Module const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v3_0_0::PackManifestDefinition::Module&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v3_0_0::PackManifestDefinition
