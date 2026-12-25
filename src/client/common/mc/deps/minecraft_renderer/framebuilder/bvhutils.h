#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace dragon::frameobject::components { struct MaterialFilter; }
#endif
namespace dragon::framerenderer { class BgfxPrimitiveIndexBuffer; }
namespace dragon::guarded { template <typename T0, typename T1> class Guarded; }
namespace mce { class Mesh; }
namespace mce::framebuilder { struct RenderSkinnedMeshDescription; }
namespace mce::framebuilder::bgfxbridge { struct BVHMesh; }
namespace mce::framebuilder::bgfxbridge { struct BVHMeshKey; }
namespace mce::framebuilder::bgfxbridge { struct BVHMeshKeyHasher; }
namespace mce::framebuilder::bgfxbridge { struct BVHSkinnedMesh; }
namespace mce::framebuilder::bgfxbridge { struct EntityCreationContext; }
// clang-format on

namespace mce::framebuilder::bgfxbridge::bvhutils {

// functions
// NOLINTBEGIN
MCNAPI ::mce::framebuilder::bgfxbridge::BVHMesh const* retrieveBVHMeshFromCache(
    ::mce::framebuilder::bgfxbridge::EntityCreationContext const& entityContext,
    ::mce::Mesh const&                                            staticMesh,
    ::dragon::guarded::Guarded<
        ::std::unordered_map<
            ::mce::framebuilder::bgfxbridge::BVHMeshKey,
            ::std::unique_ptr<::mce::framebuilder::bgfxbridge::BVHMesh>,
            ::mce::framebuilder::bgfxbridge::BVHMeshKeyHasher,
            ::std::equal_to<::mce::framebuilder::bgfxbridge::BVHMeshKey>>,
        ::std::mutex>&                                 meshCache,
    ::dragon::framerenderer::BgfxPrimitiveIndexBuffer& quadIndexBuffer
);

#if defined(LL_PLAT_C)
MCNAPI ::std::optional<::mce::framebuilder::bgfxbridge::BVHSkinnedMesh const*> tryRetrieveBVHSkinnedMeshFromCache(
    ::mce::framebuilder::bgfxbridge::EntityCreationContext const& entityContext,
    ::mce::framebuilder::RenderSkinnedMeshDescription const&      skinnedMeshDescription,
    ::dragon::guarded::Guarded<
        ::std::unordered_map<
            ::mce::framebuilder::bgfxbridge::BVHMeshKey,
            ::std::unique_ptr<::mce::framebuilder::bgfxbridge::BVHSkinnedMesh>,
            ::mce::framebuilder::bgfxbridge::BVHMeshKeyHasher,
            ::std::equal_to<::mce::framebuilder::bgfxbridge::BVHMeshKey>>,
        ::std::mutex>&                                 meshCache,
    ::dragon::framerenderer::BgfxPrimitiveIndexBuffer& quadIndexBuffer
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::optional<::mce::framebuilder::bgfxbridge::BVHSkinnedMesh const*> tryRetrieveBVHSkinnedMeshFromCache(
    ::mce::framebuilder::bgfxbridge::EntityCreationContext const& entityContext,
    ::mce::framebuilder::RenderSkinnedMeshDescription const&      skinnedMeshDescription,
    ::dragon::frameobject::components::MaterialFilter const&      material,
    ::dragon::guarded::Guarded<
        ::std::unordered_map<
            ::mce::framebuilder::bgfxbridge::BVHMeshKey,
            ::std::unique_ptr<::mce::framebuilder::bgfxbridge::BVHSkinnedMesh>,
            ::mce::framebuilder::bgfxbridge::BVHMeshKeyHasher,
            ::std::equal_to<::mce::framebuilder::bgfxbridge::BVHMeshKey>>,
        ::std::mutex>&                                 meshCache,
    ::dragon::framerenderer::BgfxPrimitiveIndexBuffer& quadIndexBuffer
);
#endif
// NOLINTEND

} // namespace mce::framebuilder::bgfxbridge::bvhutils
