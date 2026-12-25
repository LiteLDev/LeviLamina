#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/resource_processing/category/ResourceCategory.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class ResourceLocation;
// clang-format on

namespace Bedrock::Resources {

class CategoryFileMapping {
public:
    // CategoryFileMapping inner types define
#if !defined(LL_PLAT_A)
    using Impl = ::brstd::move_only_function<::Bedrock::Resources::ResourceCategory(::ResourceLocation const&) const>;
#endif
#if defined(LL_PLAT_A)
    using Impl = ::brstd::move_only_function<::Bedrock::Resources::ResourceCategory(::ResourceLocation const&) const>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> LL_PLATVAL_CA(mUnk4f968c, mUnkb0be8a);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CategoryFileMapping(::Bedrock::Resources::CategoryFileMapping&&) = default;

    ::Bedrock::Resources::CategoryFileMapping& operator=(::Bedrock::Resources::CategoryFileMapping&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CategoryFileMapping& operator=(CategoryFileMapping const&);
    CategoryFileMapping();
    CategoryFileMapping(CategoryFileMapping const&);
#endif

#if defined(LL_PLAT_A)
    CategoryFileMapping& operator=(CategoryFileMapping const&);
    CategoryFileMapping();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Resources
