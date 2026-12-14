#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/resource_processing/category/SharedSlicesTraits.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
class IMinecraftEventing;
class ResourcePackManager;
#endif
namespace Bedrock::Resources { template <typename T0> class CategoryLoader; }
#if defined(LL_PLAT_C)
namespace SharedTypes::v1_26_40::Poi { struct TagDocument; }
#endif
namespace cereal { struct ReflectionCtx; }
// clang-format on

class PoiTagLoader {
public:
    // PoiTagLoader inner types define
    using SharedSliceLoader = ::Bedrock::Resources::CategoryLoader<
        ::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)9>>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(272, 256)> mUnk1e85bd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ::std::unordered_map<::std::string, ::SharedTypes::v1_26_40::Poi::TagDocument>
    loadResources(::ResourcePackManager const& packs, ::IMinecraftEventing& eventing) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~PoiTagLoader();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit PoiTagLoader(::cereal::ReflectionCtx&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    PoiTagLoader& operator=(PoiTagLoader const&);
    PoiTagLoader();
#endif

#if !defined(LL_PLAT_S)
    PoiTagLoader& operator=(PoiTagLoader const&);
    PoiTagLoader();
    PoiTagLoader(PoiTagLoader const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
