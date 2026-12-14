#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v3_0_0::PackManifestDefinition { struct RelaxedSemVersion; }
// clang-format on

namespace SharedTypes::v3_0_0::PackManifestDefinition {

struct Metadata {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::std::vector<::std::string>> mAuthors;
    ::std::optional<::std::string>                mUrl;
    ::std::optional<::std::string>                mLicense;
    ::std::optional<::std::string>                mProductType;
    ::std::optional<
        ::std::map<::std::string, ::std::vector<::SharedTypes::v3_0_0::PackManifestDefinition::RelaxedSemVersion>>>
        mGeneratedWith;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Metadata(::SharedTypes::v3_0_0::PackManifestDefinition::Metadata const&);

#if !defined(LL_PLAT_A)
    MCNAPI Metadata(::SharedTypes::v3_0_0::PackManifestDefinition::Metadata&&);
#endif

    MCNAPI ~Metadata();

    MCNAPI ::SharedTypes::v3_0_0::PackManifestDefinition::Metadata&
    operator=(::SharedTypes::v3_0_0::PackManifestDefinition::Metadata const&);

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v3_0_0::PackManifestDefinition::Metadata&
    operator=(::SharedTypes::v3_0_0::PackManifestDefinition::Metadata&&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v3_0_0::PackManifestDefinition::Metadata const&);

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v3_0_0::PackManifestDefinition::Metadata&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v3_0_0::PackManifestDefinition
