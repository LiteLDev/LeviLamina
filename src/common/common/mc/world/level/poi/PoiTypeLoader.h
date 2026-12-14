#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/resource_processing/category/SharedSlicesTraits.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Resources { template <typename T0> class CategoryLoader; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

class PoiTypeLoader {
public:
    // PoiTypeLoader inner types define
    using SharedSliceLoader = ::Bedrock::Resources::CategoryLoader<
        ::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)8>>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(272, 256)> mUnkd27c00;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~PoiTypeLoader();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit PoiTypeLoader(::cereal::ReflectionCtx&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PoiTypeLoader& operator=(PoiTypeLoader const&);
    PoiTypeLoader();
#endif

#if defined(LL_PLAT_A)
    PoiTypeLoader& operator=(PoiTypeLoader const&);
    PoiTypeLoader();
    PoiTypeLoader(PoiTypeLoader const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
