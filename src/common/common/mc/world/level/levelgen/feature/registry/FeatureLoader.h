#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/puv/Loader.h"

// auto generated forward declare list
// clang-format off
struct FeatureParserContext;
struct FeatureResult;
struct SupportedFeatureSchema;
struct SupportedFeatureUpgrader;
// clang-format on

class FeatureLoader {
public:
    // member variables
    // NOLINTBEGIN
    ::Puv::Loader<::FeatureResult, ::FeatureResult> mLoader;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FeatureLoader(
        ::FeatureParserContext&,
        ::std::vector<::SupportedFeatureSchema> const&,
        ::std::vector<::SupportedFeatureUpgrader> const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FeatureLoader();
    // NOLINTEND
};
