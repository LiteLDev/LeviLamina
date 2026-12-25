#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BaseActorRenderContext;
class Block;
class BlockPos;
class BlockSource;
class ChestBlockActor;
class ShulkerBoxBlockActor;
namespace dragon { struct RenderMetadata; }
// clang-format on

class ActorBlockRenderer {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::ChestBlockActor>      mChest;
    ::std::unique_ptr<::ChestBlockActor>      mEnderChest;
    ::std::unique_ptr<::ShulkerBoxBlockActor> mShulkerBox;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ActorBlockRenderer();

#if defined(LL_PLAT_A)
    MCNAPI ~ActorBlockRenderer();
#endif

    MCNAPI void render(
        ::BaseActorRenderContext&       renderContext,
        ::dragon::RenderMetadata const& renderMetadata,
        ::BlockSource&                  renderSource,
        ::Block const*                  block,
        ::BlockPos const&               worldPos,
        float                           brightness
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ~ActorBlockRenderer() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
