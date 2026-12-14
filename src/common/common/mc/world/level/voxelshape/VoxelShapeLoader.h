#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/resource_processing/category/SharedSlicesTraits.h"

// auto generated forward declare list
// clang-format off
class IMinecraftEventing;
class ResourcePackManager;
namespace Bedrock::Resources { template <typename T0> class CategoryLoader; }
namespace VoxelShapes { class VoxelShapeRegistry; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

class VoxelShapeLoader {
public:
    // VoxelShapeLoader inner types define
    using SharedSliceLoader = ::Bedrock::Resources::CategoryLoader<
        ::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)3>>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(272, 256)> mUnk290aa0;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 112)>                    mUnk38f219;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit VoxelShapeLoader(::cereal::ReflectionCtx& ctx);

    MCNAPI ~VoxelShapeLoader();

    MCNAPI void loadResources(
        ::ResourcePackManager const&       packManager,
        ::VoxelShapes::VoxelShapeRegistry& shapeRegistry,
        ::IMinecraftEventing&              eventing
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VoxelShapeLoader& operator=(VoxelShapeLoader const&);
    VoxelShapeLoader();
    VoxelShapeLoader(VoxelShapeLoader const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
