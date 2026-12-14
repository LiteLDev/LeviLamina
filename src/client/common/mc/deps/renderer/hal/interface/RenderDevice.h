#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/Singleton.h"
#if defined(LL_PLAT_A)
#include "mc/deps/core_graphics/enums/TextureFormat.h"
#endif
#include "mc/deps/renderer/hal/ResourceBase.h"
#if defined(LL_PLAT_A)
#include "mc/deps/renderer/hal/enums/RenderFeature.h"
#endif

// auto generated forward declare list
// clang-format off
namespace mce { class RenderDeviceNull; }
#if defined(LL_PLAT_A)
namespace mce { class SampleDescription; }
#endif
// clang-format on

namespace mce {

class RenderDevice : public ::mce::ResourceBase<::mce::RenderDeviceNull>, public ::mce::Singleton<::mce::RenderDevice> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnka5165c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RenderDevice();

    MCNAPI ~RenderDevice();

#if defined(LL_PLAT_A)
    MCNAPI bool checkFeatureSupport(::mce::RenderFeature const renderFeature) const;

    MCNAPI ::mce::SampleDescription getClosestSupportedSampleDescription(
        ::mce::TextureFormat const      textureFormat,
        ::mce::SampleDescription const& sampleDescription
    ) const;

    MCNAPI uint getMaxVertexCount();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RenderDevice& operator=(RenderDevice const&);
    RenderDevice(RenderDevice const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace mce
