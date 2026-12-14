#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core_graphics/ResourceManager.h"
#include "mc/external/render_dragon/materials/MaterialLocation.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Bedrock::Threading { template <typename T0> class UniqueLock; }
#endif
namespace dragon { class ResolvedMaterialResource; }
#if defined(LL_PLAT_A)
namespace dragon { struct MaterialDescription; }
#endif
namespace dragon::materials { struct MaterialResource; }
#if defined(LL_PLAT_A)
namespace mce { template <typename T0> class CheckedResourceService; }
#endif
namespace mce { template <typename T0> class ClientResourcePointer; }
// clang-format on

namespace dragon::materials {

class MaterialResourceManager : public ::cg::ResourceManager<
                                    ::dragon::materials::MaterialResource,
                                    ::dragon::materials::MaterialLocation,
                                    ::std::unordered_map> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_set<::dragon::materials::MaterialLocation> mMaterialsToReload;
    ::std::vector<::std::shared_ptr<::mce::ClientResourcePointer<::dragon::ResolvedMaterialResource>>> mMaterialsToTrim;
    ::std::mutex                                                                                       mMutex;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI MaterialResourceManager();
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) ~MaterialResourceManager();

#if defined(LL_PLAT_A)
    MCNAPI ::mce::ClientResourcePointer<::dragon::ResolvedMaterialResource> _createMaterial(
        ::mce::CheckedResourceService<::dragon::ResolvedMaterialResource>& materialResourceService,
        ::dragon::MaterialDescription                                      desc,
        bool                                                               forceReload,
        ::Bedrock::Threading::UniqueLock<::std::mutex> const&
    );

    MCNAPI ::mce::ClientResourcePointer<::dragon::ResolvedMaterialResource> _createMaterialImmediate(
        ::mce::CheckedResourceService<::dragon::ResolvedMaterialResource>& materialResourceService,
        ::dragon::MaterialDescription                                      desc,
        bool                                                               forceReload,
        ::Bedrock::Threading::UniqueLock<::std::mutex> const&
    );
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) void trim();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MaterialResourceManager() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};

} // namespace dragon::materials
