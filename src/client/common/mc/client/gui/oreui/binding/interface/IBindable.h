#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OreUI::Detail {

class IBindable {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IBindable();

    virtual void onReadyForBindings() = 0;

    virtual void onSuspend() = 0;

    virtual void onBindingsReleased() = 0;

#if defined(LL_PLAT_C)
    virtual void update(double time) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time) = 0;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI::Detail
