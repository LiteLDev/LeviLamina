#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/FadeInIconBehavior.h"

// auto generated forward declare list
// clang-format off
class ItemStack;
struct ItemStateData;
// clang-format on

namespace ContainerManagement {

// functions
// NOLINTBEGIN
MCNAPI void compareStatesAndCollectTransfers(
    ::std::vector<::ItemStateData> initialState,
    ::std::vector<::ItemStateData> resultState,
    ::std::function<
        void(::ItemStack const&, ::std::string const&, int, ::std::string const&, int, ::FadeInIconBehavior)>
         transferCallback,
    bool collectStragglers
);
// NOLINTEND

} // namespace ContainerManagement
