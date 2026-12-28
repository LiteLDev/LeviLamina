#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/minecraft_renderer/framebuilder/dragon/RenderMetadata.h"
#include "mc/deps/minecraft_renderer/resources/ClientTexture.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockSource;
class IVanillaRenderBlockActorComponent;
class Vec3;
namespace mce { class MaterialPtr; }
// clang-format on

struct BlockActorRenderData {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockSource&                       renderSource;
    ::IVanillaRenderBlockActorComponent& entity;
    ::Block const&                       block;
    ::Vec3 const&                        renderPosition;
    ::BlockPos const                     worldPosition;
    ::mce::MaterialPtr const&            forcedMat;
    ::mce::ClientTexture const           forcedTex;
    int                                  breakingAmount;
    ::dragon::RenderMetadata const       actorRenderMetadata;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) BlockActorRenderData(::BlockSource& _renderSource, ::IVanillaRenderBlockActorComponent& _renderComponent, ::Block const& _block, ::Vec3 const& _renderPosition, ::BlockPos const& _worldPosition, ::mce::MaterialPtr const& _forcedMat, ::mce::ClientTexture _forcedTex, int _breakingAmount, ::dragon::RenderMetadata _actorRenderMetadata);

    LL_PLATVAL_SC(MCNAPI, MCAPI) ~BlockActorRenderData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockActorRenderData& operator=(BlockActorRenderData const&);
    BlockActorRenderData();
    BlockActorRenderData(BlockActorRenderData const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void* $constructor(
        ::BlockSource&                       _renderSource,
        ::IVanillaRenderBlockActorComponent& _renderComponent,
        ::Block const&                       _block,
        ::Vec3 const&                        _renderPosition,
        ::BlockPos const&                    _worldPosition,
        ::mce::MaterialPtr const&            _forcedMat,
        ::mce::ClientTexture                 _forcedTex,
        int                                  _breakingAmount,
        ::dragon::RenderMetadata             _actorRenderMetadata
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};
