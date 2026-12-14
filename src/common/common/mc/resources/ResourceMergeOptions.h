#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class LoadedResourceData;
class PackError;
// clang-format on

struct ResourceMergeOptions {
public:
    // ResourceMergeOptions inner types define
#if !defined(LL_PLAT_A)
    using Handler = ::brstd::move_only_function<
        void(::gsl::not_null<::std::shared_ptr<::PackError>> const&, ::LoadedResourceData const&) const>;
#endif
#if defined(LL_PLAT_A)
    using Handler = ::brstd::move_only_function<
        void(::gsl::not_null<::std::shared_ptr<::PackError>> const&, ::LoadedResourceData const&) const>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> LL_PLATVAL_CA(mUnk897bb0, mUnka467bb);
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> LL_PLATVAL_CA(mUnk69a994, mUnke90cc6);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ResourceMergeOptions& operator=(ResourceMergeOptions const&);
    ResourceMergeOptions();
#endif
    // NOLINTEND
};
