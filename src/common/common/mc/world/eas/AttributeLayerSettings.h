#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace EAS {

struct AttributeLayerSettings {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkb855c1;
    ::ll::UntypedStorage<4, 4> mUnk7674c1;
    ::ll::UntypedStorage<1, 1> mUnk23fceb;
    ::ll::UntypedStorage<1, 1> mUnk2c8253;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AttributeLayerSettings& operator=(AttributeLayerSettings const&);
    AttributeLayerSettings();
#endif
    // NOLINTEND
};

} // namespace EAS
