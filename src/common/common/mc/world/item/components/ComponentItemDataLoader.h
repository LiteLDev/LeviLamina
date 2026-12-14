#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/resources/PackLoadInfo.h"
#include "mc/world/item/components/CerealComponentItemDataLoader.h"

// auto generated forward declare list
// clang-format off
class BedrockLoadContext;
class SemVersion;
namespace Json { class Value; }
namespace Puv { template <typename T0> class LoadResult; }
namespace cereal { struct ReflectionCtx; }
struct ComponentItemDataAll_Latest;
// clang-format on

class ComponentItemDataLoader {
public:
    // ComponentItemDataLoader inner types define
    using Validator = ::std::function<void(::Puv::LoadResult<::ComponentItemDataAll_Latest>&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::cereal::ReflectionCtx const>             mCtx;
    ::CerealComponentItemDataLoader                                          mLoader;
    ::PackLoadInfo                                                           mPackLoadInfo;
    ::std::function<void(::Puv::LoadResult<::ComponentItemDataAll_Latest>&)> mValidatorFn;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ComponentItemDataLoader(
        ::BedrockLoadContext const&                                              bedrockLoadContext,
        ::PackLoadInfo const&                                                    packLoadInfo,
        ::cereal::ReflectionCtx const&                                           ctx,
        ::std::function<void(::Puv::LoadResult<::ComponentItemDataAll_Latest>&)> validatorFn
    );

    MCNAPI ::Puv::LoadResult<::ComponentItemDataAll_Latest>
    load(::Json::Value const& input, ::SemVersion const& documentVersion) const;

#if defined(LL_PLAT_A)
    MCNAPI ~ComponentItemDataLoader();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ComponentItemDataLoader();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::BedrockLoadContext const&                                              bedrockLoadContext,
        ::PackLoadInfo const&                                                    packLoadInfo,
        ::cereal::ReflectionCtx const&                                           ctx,
        ::std::function<void(::Puv::LoadResult<::ComponentItemDataAll_Latest>&)> validatorFn
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
