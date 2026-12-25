#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/typeid_t.h"

// auto generated forward declare list
// clang-format off
struct SystemCategory;
// clang-format on

struct EntitySystemsFilter {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::typeid_t<::SystemCategory> mIncludeType;
    bool                                  mUseSkipHints;
    bool                                  mUseRemoveHints;
    // NOLINTEND
};
