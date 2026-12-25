#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class MainMenuScreenModel;
namespace MarketplaceErrorUtils { struct StoreErrorResult; }
// clang-format on

namespace MarketplaceErrorUtils {

// functions
// NOLINTBEGIN
MCNAPI ::std::optional<::MarketplaceErrorUtils::StoreErrorResult>
tryGetStoreErrorResult(::std::shared_ptr<::MainMenuScreenModel> mainMenuScreenModel);
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::add_lvalue_reference_t<char const[28]> STORE_FAILURE();
// NOLINTEND

} // namespace MarketplaceErrorUtils
