#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Http { class Response; }
namespace Social { struct PlayFabSignInResult; }
namespace Social::PlayFabRequestHelpers { struct PlayFabResponse; }
// clang-format on

namespace Social::PlayFabRequestHelpers {

// functions
// NOLINTBEGIN
MCNAPI ::std::string getRequestUrl(::std::string const& titleId, ::std::string const& urlPath);

MCNAPI ::Social::PlayFabRequestHelpers::PlayFabResponse parseResponse(::Bedrock::Http::Response const& response);

MCNAPI ::Social::PlayFabSignInResult parseSignInResult(::Bedrock::Http::Response const& response);
// NOLINTEND

} // namespace Social::PlayFabRequestHelpers
