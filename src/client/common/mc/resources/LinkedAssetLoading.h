#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class LinkedAssetValidator;
class PackInstance;
// clang-format on

namespace LinkedAssetLoading {

// functions
// NOLINTBEGIN
MCNAPI void addBlockTexturesToValidator(::PackInstance const& pack, ::LinkedAssetValidator& validator);

MCNAPI void addItemTexturesToValidator(::PackInstance const& pack, ::LinkedAssetValidator& validator);
// NOLINTEND

} // namespace LinkedAssetLoading
