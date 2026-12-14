#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/client/safety/ReportArea.h"
#include "mc/client/safety/ReportReason.h"
#endif
#include "mc/server/safety/ChatFloodingAction.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
namespace Bedrock::Services::safety_client::model { struct RequestBedrockModerationRequest; }
namespace Json { class Value; }
#endif
namespace Safety { struct ChatFloodingActionEnumHasher; }
// clang-format on

namespace Safety {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::Bedrock::Services::safety_client::model::RequestBedrockModerationRequest
createBedrockModerationRequest(::Json::Value const& reportData);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::unordered_map<::std::string, ::Safety::ChatFloodingAction> const& ChatFloodingActionEnumMap();
#endif

MCNAPI ::std::unordered_map<
    ::Safety::ChatFloodingAction,
    ::std::string,
    ::Safety::ChatFloodingActionEnumHasher,
    ::std::equal_to<::Safety::ChatFloodingAction>> const& ChatFloodingActionEnumToStringMap();

#if defined(LL_PLAT_C)
MCNAPI ::std::unordered_map<::Safety::ReportArea, ::std::string> const& ReportAreaEnumMap();

MCNAPI ::std::unordered_map<::Safety::ReportReason, ::std::string> const& ReportReasonEnumMap();
#endif
// NOLINTEND

} // namespace Safety
