#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/interfaces/ISceneStack.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class RouterLocation; }
// clang-format on

namespace OreUI::RouterHistoryProjection {

// functions
// NOLINTBEGIN
MCNAPI ::std::vector<::OreUI::RouterLocation> build(
    ::std::vector<::OreUI::RouterLocation> const&                committedHistory,
    ::std::vector<::ISceneStack::PendingSceneStackChange> const& pendingChanges
);
// NOLINTEND

} // namespace OreUI::RouterHistoryProjection
