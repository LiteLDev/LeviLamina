#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/ResourceLoader.h"

// auto generated forward declare list
// clang-format off
class ResourceLocation;
class ResourceLocationPair;
namespace Core { template <typename T0> class PathBuffer; }
// clang-format on

class ResourceLoaderBase : public ::ResourceLoader {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual bool load(
        ::ResourceLocationPair const&    resourceLocationPair,
        ::std::string&                   resourceStream,
        ::gsl::span<::std::string const> extensionList
    ) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool load(::ResourceLocationPair const&, ::std::string&, ::gsl::span<::std::string const>) const
        /*override*/;
#endif

    virtual ::Core::PathBuffer<::std::string> getPath(::ResourceLocation const& resourceLocation) const /*override*/;

#if !defined(LL_PLAT_A)
    virtual ::Core::PathBuffer<::std::string>
    getPath(::ResourceLocation const& resourceLocation, ::gsl::span<::std::string const> extensionList) const
        /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::Core::PathBuffer<::std::string> getPath(::ResourceLocation const&, ::gsl::span<::std::string const>) const
        /*override*/;
#endif

    virtual ::Core::PathBuffer<::std::string>
    getPathContainingResource(::ResourceLocation const& resourceLocation) const /*override*/;

#if !defined(LL_PLAT_A)
    virtual ::std::pair<int, ::std::string_view> getPackStackIndexOfResource(
        ::ResourceLocation const&        resourceLocation,
        ::gsl::span<::std::string const> extensionList
    ) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::std::pair<int, ::std::string_view>
    getPackStackIndexOfResource(::ResourceLocation const&, ::gsl::span<::std::string const>) const /*override*/;

    virtual ~ResourceLoaderBase() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool $load(::ResourceLocationPair const&, ::std::string&, ::gsl::span<::std::string const>) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::Core::PathBuffer<::std::string> $getPath(::ResourceLocation const& resourceLocation) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::Core::PathBuffer<::std::string>
    $getPath(::ResourceLocation const& resourceLocation, ::gsl::span<::std::string const> extensionList) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Core::PathBuffer<::std::string>
    $getPath(::ResourceLocation const&, ::gsl::span<::std::string const>) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::Core::PathBuffer<::std::string>
    $getPathContainingResource(::ResourceLocation const& resourceLocation) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::pair<int, ::std::string_view>
    $getPackStackIndexOfResource(::ResourceLocation const&, ::gsl::span<::std::string const>) const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
