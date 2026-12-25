#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/deps/minecraft_renderer/objects/ActorShadowRenderObject.h"

// auto generated inclusion list
#include "mc/deps/core/math/Color.h"
#include "mc/deps/core/memory/LinearAllocator.h"

// auto generated forward declare list
// clang-format off
namespace mce { class MaterialPtr; }
namespace mce { class Mesh; }
struct ActorShadowRenderObject;
struct FrameRenderObject;
// clang-format on

struct ActorShadowRenderObjectCollection {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ActorShadowRenderObject, ::LinearAllocator<::ActorShadowRenderObject>> mEntityShadows;
    ::std::shared_ptr<::mce::Mesh>                                                         mShadowCylinder;
    ::std::shared_ptr<::mce::Mesh>                                                         mShadowOverlayCube;
    ::std::shared_ptr<::mce::Mesh>                                                         mShadowDisc;
    ::mce::MaterialPtr const*                                                              mShadowVolumeFront;
    ::mce::MaterialPtr const*                                                              mShadowVolumeBack;
    ::mce::MaterialPtr const*                                                              mShadowOverlayMat;
    ::mce::Color                                                                           mShadowColor;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ActorShadowRenderObjectCollection();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ActorShadowRenderObjectCollection(::LinearAllocator<::FrameRenderObject>&);

    ActorShadowRenderObjectCollection(::ActorShadowRenderObjectCollection&);

    ActorShadowRenderObjectCollection(::ActorShadowRenderObjectCollection&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorShadowRenderObjectCollection& operator=(ActorShadowRenderObjectCollection const&);
    ActorShadowRenderObjectCollection();
    ActorShadowRenderObjectCollection(ActorShadowRenderObjectCollection const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
