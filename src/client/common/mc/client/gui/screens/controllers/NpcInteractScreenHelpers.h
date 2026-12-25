#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/NpcInteractScreenController.h"

namespace NpcInteractScreenHelpers {

// functions
// NOLINTBEGIN
MCNAPI void setupCallbacksForCollectionStringTextbox(
    ::NpcInteractScreenController&                   controller,
    ::std::string const&                             collectionName,
    uint                                             textboxName,
    ::std::string const&                             valueBindingName,
    ::std::function<::std::string(int)>              getValue,
    ::std::function<void(::std::string const&, int)> onFinished
);

MCNAPI bool updateAndCheckForWarning(
    ::NpcInteractScreenController::NpcActionEditData& actionEditData,
    ::std::string const&                              textValue,
    ::std::string const&                              buttonValue
);
// NOLINTEND

} // namespace NpcInteractScreenHelpers
