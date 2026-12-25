#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class LoadedResourceData;
// clang-format on

namespace Bedrock::Resources {

template <typename T0>
class CategoryMergeStrategy {};

template <>
class CategoryMergeStrategy<::LoadedResourceData> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk5c4013;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnkbd23ac;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CategoryMergeStrategy& operator=(CategoryMergeStrategy const&);
    CategoryMergeStrategy();
    // NOLINTEND
};

} // namespace Bedrock::Resources
