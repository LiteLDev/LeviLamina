#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/input/ISplitscreenRedirect.h"

namespace Input::Debug {

class NullSplitscreenRedirect : public ::Input::Debug::ISplitscreenRedirect {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void toggle(uint64) /*override*/;

    virtual bool isToggled(uint64) const /*override*/;

    virtual ~NullSplitscreenRedirect() /*override*/ = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $toggle(uint64);

    MCNAPI bool $isToggled(uint64) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Input::Debug
