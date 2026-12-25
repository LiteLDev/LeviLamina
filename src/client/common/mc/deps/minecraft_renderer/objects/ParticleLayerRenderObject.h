#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/memory/LinearAllocator.h"

// auto generated forward declare list
// clang-format off
namespace mce { class MaterialPtr; }
struct FrameRenderObject;
struct ParticleTypeRenderObject;
// clang-format on

struct ParticleLayerRenderObject {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ParticleTypeRenderObject, ::LinearAllocator<::ParticleTypeRenderObject>> mLayers;
    ::mce::MaterialPtr const*                                                                mLayerMaterial;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) ~ParticleLayerRenderObject();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ParticleLayerRenderObject(::LinearAllocator<::FrameRenderObject>&, ::mce::MaterialPtr const*, uint64);

    ParticleLayerRenderObject(::ParticleLayerRenderObject&);

    ParticleLayerRenderObject(::ParticleLayerRenderObject&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ParticleLayerRenderObject& operator=(ParticleLayerRenderObject const&);
    ParticleLayerRenderObject();
    ParticleLayerRenderObject(ParticleLayerRenderObject const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $destructor();
    // NOLINTEND
};
