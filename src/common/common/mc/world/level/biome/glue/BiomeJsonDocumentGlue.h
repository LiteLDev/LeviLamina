#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct IBiomeComponentGlue;
struct IBiomeEnvironmentAttributeGlue;
// clang-format on

struct BiomeJsonDocumentGlue {
public:
    // member variables
    // NOLINTBEGIN
    ::std::map<::std::string, ::std::function<::std::shared_ptr<::IBiomeComponentGlue>()>> mComponentGlueFactories;
    ::std::map<::std::string, ::std::function<::std::shared_ptr<::IBiomeEnvironmentAttributeGlue>()>>
        mEnvironmentAttributeGlueFactories;
    // NOLINTEND
};
