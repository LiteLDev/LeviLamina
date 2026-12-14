#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/resources/MinEngineVersion.h"

// auto generated forward declare list
// clang-format off
class IWorldRegistriesProvider;
class ResourcePackManager;
// clang-format on

struct FeatureParserContext {
public:
    // member variables
    // NOLINTBEGIN
    ::IWorldRegistriesProvider&  mLookupProvider;
    ::ResourcePackManager const& mRpm;
    ::MinEngineVersion           mMinEngineVersion;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FeatureParserContext(::IWorldRegistriesProvider&, ::ResourcePackManager const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FeatureParserContext& operator=(FeatureParserContext const&);
    FeatureParserContext();
    // NOLINTEND
};
