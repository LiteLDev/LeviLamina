#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/xal/platform/common/auth/AuthorizeWithSisu.h"
#include "mc/external/xal/platform/common/auth/FetchGamerpic.h"
#include "mc/external/xal/platform/common/auth/GetConsent.h"
#include "mc/external/xal/platform/common/auth/GetDTXtoken.h"
#include "mc/external/xal/platform/common/auth/GetDUXtoken.h"
#include "mc/external/xal/platform/common/auth/GetTokenAndSignature.h"
#include "mc/external/xal/platform/common/auth/GetUserById.h"
#include "mc/external/xal/platform/common/auth/GetXtoken.h"
#include "mc/external/xal/platform/common/auth/InitializeTokenStack.h"
#include "mc/external/xal/platform/common/auth/ManageUcsConsent.h"
#include "mc/external/xal/platform/common/auth/SignIn.h"
#include "mc/external/xal/platform/common/auth/SignOut.h"
#include "mc/external/xal/platform/common/auth/SpopSignInHere.h"

namespace Xal::Auth::Operations {

// functions
// NOLINTBEGIN
MCNAPI char const* StringFromEnum(::Xal::Auth::Operations::FetchGamerpic::Step v);

MCNAPI char const* StringFromEnum(::Xal::Auth::Operations::GetConsent::Step v);

MCNAPI char const* StringFromEnum(::Xal::Auth::Operations::GetDTXtoken::Step v);

MCNAPI char const* StringFromEnum(::Xal::Auth::Operations::GetDUXtoken::Step v);

MCNAPI char const* StringFromEnum(::Xal::Auth::Operations::GetTokenAndSignature::Step v);

MCNAPI char const* StringFromEnum(::Xal::Auth::Operations::GetUserById::Step v);

MCNAPI char const* StringFromEnum(::Xal::Auth::Operations::GetXtoken::Step v);

MCNAPI char const* StringFromEnum(::Xal::Auth::Operations::InitializeTokenStack::Step v);

MCNAPI char const* StringFromEnum(::Xal::Auth::Operations::ManageUcsConsent::Step v);

MCNAPI char const* StringFromEnum(::Xal::Auth::Operations::SignIn::Step v);

MCNAPI char const* StringFromEnum(::Xal::Auth::Operations::SignOut::Step v);

MCNAPI char const* StringFromEnum(::Xal::Auth::Operations::SpopSignInHere::Step v);

MCNAPI char const* StringFromEnum(::Xal::Auth::Operations::AuthorizeWithSisu::Step v);
// NOLINTEND

} // namespace Xal::Auth::Operations
