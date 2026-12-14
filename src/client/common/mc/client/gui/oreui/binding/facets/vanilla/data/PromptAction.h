#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/facets/vanilla/data/PromptActionVariant.h"

namespace OreUI {

struct PromptAction {
public:
    // member variables
    // NOLINTBEGIN
    int                          mId;
    ::std::string                mLabel;
    ::OreUI::PromptActionVariant mVariant;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~PromptAction();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace OreUI
