#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/EditorConnectionJoinIntent.h"
#include "mc/network/ServerEditorConnectionPolicy.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
// clang-format on

namespace EditorConnectionUtils {

// functions
// NOLINTBEGIN
MCNAPI ::Bedrock::Result<::EditorConnectionJoinIntent> validateEditorConnectionJoinIntent(
    ::ServerEditorConnectionPolicy serverPolicy,
    ::EditorConnectionJoinIntent   clientJoinIntent,
    bool                           serverIsEditorWorld,
    bool                           clientIsEditorCapable
);

#if defined(LL_PLAT_A)
MCNAPI bool isSubClientConnectionAllowed(bool primaryPlayerIsEditorPlayer);
#endif
// NOLINTEND

} // namespace EditorConnectionUtils
