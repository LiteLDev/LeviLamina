#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ContainerModel;
// clang-format on

namespace RecipeIngredientSearchResultsUtil {

struct ContainerInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ContainerModel* mContainer;
    uint64            mContainerIndex;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ContainerInfo(::ContainerModel*, uint64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContainerInfo();
    // NOLINTEND
};

} // namespace RecipeIngredientSearchResultsUtil
