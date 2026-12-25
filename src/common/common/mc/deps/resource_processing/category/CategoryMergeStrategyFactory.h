#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/resource_processing/category/ResourceCategory.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class LoadedResourceData;
namespace Bedrock::Resources { template <typename T0> class CategoryMergeStrategy; }
struct ResourceMergeOptions;
// clang-format on

namespace Bedrock::Resources {

template <typename T0, typename T1>
class CategoryMergeStrategyFactory {};

template <>
class CategoryMergeStrategyFactory<::LoadedResourceData, ::ResourceMergeOptions> {
public:
    // CategoryMergeStrategyFactory<LoadedResourceData, ResourceMergeOptions> inner types define
#if !defined(LL_PLAT_A)
    using Impl = ::brstd::move_only_function<::std::optional<::Bedrock::Resources::CategoryMergeStrategy<
        ::LoadedResourceData>>(::Bedrock::Resources::ResourceCategory, ::std::optional<::ResourceMergeOptions>) const>;
#endif
#if defined(LL_PLAT_A)
    using Impl = ::brstd::move_only_function<::std::optional<::Bedrock::Resources::CategoryMergeStrategy<
        ::LoadedResourceData>>(::Bedrock::Resources::ResourceCategory, ::std::optional<::ResourceMergeOptions>) const>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk9c4d75;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CategoryMergeStrategyFactory(
        ::Bedrock::Resources::CategoryMergeStrategyFactory<::LoadedResourceData, ::ResourceMergeOptions>&&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CategoryMergeStrategyFactory& operator=(CategoryMergeStrategyFactory const&);
    CategoryMergeStrategyFactory();
    CategoryMergeStrategyFactory(CategoryMergeStrategyFactory const&);
#endif

#if defined(LL_PLAT_A)
    CategoryMergeStrategyFactory& operator=(CategoryMergeStrategyFactory const&);
    CategoryMergeStrategyFactory();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Resources
