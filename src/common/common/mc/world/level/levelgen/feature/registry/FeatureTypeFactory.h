#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class FeatureLoader;
class FeatureTypeVersion;
namespace Documentation { struct Node; }
namespace Puv { class VersionRange; }
struct FeatureParserContext;
struct SupportedFeatureSchema;
struct SupportedFeatureUpgrader;
// clang-format on

class FeatureTypeFactory {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::SupportedFeatureSchema>                      mSupportedSchemas;
    ::std::vector<::SupportedFeatureUpgrader>                    mSupportedUpgraders;
    ::std::vector<::std::function<void(::Documentation::Node&)>> mDocumentationGenerators;
    ::std::unordered_map<::std::string, ::FeatureTypeVersion>    mRegisteredFeatureTypeVersions;
    ::std::unique_ptr<::FeatureLoader>                           mLoader;
    ::std::unique_ptr<::FeatureParserContext>                    mParserContext;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FeatureTypeFactory();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FeatureTypeFactory();

    MCNAPI uint64 addSupportedSchema(::std::optional<::Puv::VersionRange> versionRange);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
