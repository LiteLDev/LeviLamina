#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/TintMethod.h"

// auto generated forward declare list
// clang-format off
class BiomeTintCache;
class Block;
class BlockPos;
namespace ClientBlockPipeline { struct IResolvedTint; }
namespace mce { class Color; }
struct BlockBakedMaterialDataComponent;
// clang-format on

namespace ClientBlockPipeline {

class ITintResolver {
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~ITintResolver() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~ITintResolver();
#endif

    virtual ::mce::Color _get(
        ::Block const&    block,
        ::BlockPos const& blockPos,
        ::TintMethod      tintMethod,
        ::BiomeTintCache* biomeTintCache
    ) = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::shared_ptr<::ClientBlockPipeline::IResolvedTint>
    get(::Block const&                           block,
        ::BlockBakedMaterialDataComponent const& bakedMaterialData,
        ::BlockPos const&                        relativePos,
        ::BiomeTintCache*                        biomeTintCache);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ClientBlockPipeline
