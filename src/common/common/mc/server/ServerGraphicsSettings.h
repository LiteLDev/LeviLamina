#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ServerGraphicsSettings : public ::ll::IndirectReturn<ServerGraphicsSettings> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk773a03;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool getDisableClientVibrantVisuals() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ServerGraphicsSettings& operator=(ServerGraphicsSettings const&);
    ServerGraphicsSettings();
#endif
    // NOLINTEND
};
