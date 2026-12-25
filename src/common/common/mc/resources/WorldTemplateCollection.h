#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/function_ref.h"

// auto generated forward declare list
// clang-format off
struct WorldTemplateInfo;
#if defined(LL_PLAT_A)
struct WorldTemplateMutableInfo;
#endif
// clang-format on

class WorldTemplateCollection {
public:
    // WorldTemplateCollection inner types define
#if !defined(LL_PLAT_A)
    using Finder = ::brstd::function_ref<bool(::WorldTemplateInfo const&) const, bool(::WorldTemplateInfo const&)>;
#endif
#if defined(LL_PLAT_A)
    using Finder = ::brstd::function_ref<bool(::WorldTemplateInfo const&) const, bool(::WorldTemplateInfo const&)>;
#endif

    using SortMethod = ::brstd::function_ref<
        bool(::std::unique_ptr<::WorldTemplateInfo const> const&, ::std::unique_ptr<::WorldTemplateInfo const> const&)>;

    using Storage = ::std::vector<::std::unique_ptr<::WorldTemplateInfo const>>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                    mUnk8cdea2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk2eb8cd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~WorldTemplateCollection();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::WorldTemplateMutableInfo* getMutableInfo(::WorldTemplateInfo const& info);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WorldTemplateCollection& operator=(WorldTemplateCollection const&);
    WorldTemplateCollection();
    WorldTemplateCollection(WorldTemplateCollection const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
