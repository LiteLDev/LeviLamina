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
    MCNAPI ~PoiTypeLoader();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit PoiTypeLoader(::cereal::ReflectionCtx&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PoiTypeLoader& operator=(PoiTypeLoader const&);
    PoiTypeLoader();
    PoiTypeLoader(PoiTypeLoader const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
