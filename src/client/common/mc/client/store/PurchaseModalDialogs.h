#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct ModalScreenData;
// clang-format on

namespace PurchaseModalDialogs {

// functions
// NOLINTBEGIN
MCNAPI ::ModalScreenData NoInternetModal();

MCNAPI ::ModalScreenData PurchaseFailedModal();

MCNAPI ::ModalScreenData PurchasePendingModal();

MCNAPI ::ModalScreenData PurchasePlatformStoreFailedModal(::std::string const& displayMessage);

MCNAPI ::ModalScreenData PurchasePriceMismatchModal();
// NOLINTEND

} // namespace PurchaseModalDialogs
