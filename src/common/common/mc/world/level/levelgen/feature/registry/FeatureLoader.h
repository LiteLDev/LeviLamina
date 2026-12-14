#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct FeatureParserContext;
struct SupportedFeatureSchema;
struct SupportedFeatureUpgrader;
// clang-format on

class FeatureLoader {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(168, 144)> mLoader;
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
