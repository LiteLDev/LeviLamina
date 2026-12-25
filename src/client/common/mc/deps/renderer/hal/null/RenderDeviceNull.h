#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/renderer/hal/base/RenderDeviceBase.h"
#if defined(LL_PLAT_A)
#include "mc/deps/renderer/hal/enums/RenderFeature.h"
#endif

namespace mce {

class RenderDeviceNull : public ::mce::RenderDeviceBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 20> mUnk1ffabf;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool checkFeatureSupport(::mce::RenderFeature const renderFeature) const;

    MCNAPI uint getMaxVertexCount();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    RenderDeviceNull& operator=(RenderDeviceNull const&);
    RenderDeviceNull();
#endif
    // NOLINTEND
};

} // namespace mce
