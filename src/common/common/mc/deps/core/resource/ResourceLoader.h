#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
class ResourceLocation;
class ResourceLocationPair;
namespace Core { template <typename T0> class PathBuffer; }
#if !defined(LL_PLAT_S)
namespace mce { struct Image; }
#endif
// clang-format on

class ResourceLoader : public ::Bedrock::EnableNonOwnerReferences {
public:
    // ResourceLoader inner types define
    using ResourceFileExtensionSetType = ::gsl::span<::std::string const>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::function<::Core::PathBuffer<::std::string>()> mGetPath;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ResourceLoader() /*override*/;

    virtual bool load(::ResourceLocation const& resourceLocation, ::std::string& resourceStream) const = 0;

#if !defined(LL_PLAT_A)
    virtual bool load(
        ::ResourceLocation const&        resourceLocation,
        ::std::string&                   resourceStream,
        ::gsl::span<::std::string const> extensionList
    ) const = 0;

    virtual bool load(
        ::ResourceLocationPair const&    resourceLocationPair,
        ::std::string&                   resourceStream,
        ::gsl::span<::std::string const> extensionList
    ) const = 0;
#endif

#if defined(LL_PLAT_A)
    virtual bool load(::ResourceLocation const&, ::std::string&, ::gsl::span<::std::string const>) const = 0;

    virtual bool load(::ResourceLocationPair const&, ::std::string&, ::gsl::span<::std::string const>) const = 0;
#endif

#if !defined(LL_PLAT_S)
    virtual ::mce::Image loadTexture(::ResourceLocation const& resourceLocation) const = 0;
#endif

    virtual ::Core::PathBuffer<::std::string> getPath(::ResourceLocation const& resourceLocation) const = 0;

#if !defined(LL_PLAT_A)
    virtual ::Core::PathBuffer<::std::string>
    getPath(::ResourceLocation const& resourceLocation, ::gsl::span<::std::string const> extensionList) const = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Core::PathBuffer<::std::string>
    getPath(::ResourceLocation const&, ::gsl::span<::std::string const>) const = 0;
#endif

    virtual ::Core::PathBuffer<::std::string>
    getPathContainingResource(::ResourceLocation const& resourceLocation) const = 0;

#if !defined(LL_PLAT_A)
    virtual ::std::pair<int, ::std::string_view> getPackStackIndexOfResource(
        ::ResourceLocation const&        resourceLocation,
        ::gsl::span<::std::string const> extensionList
    ) const = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::std::pair<int, ::std::string_view>
    getPackStackIndexOfResource(::ResourceLocation const&, ::gsl::span<::std::string const>) const = 0;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI explicit ResourceLoader(::std::function<::Core::PathBuffer<::std::string>()> getPath);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    explicit ResourceLoader(::std::function<::Core::PathBuffer<::std::string>()> getPath);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ResourceLoader();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::function<::Core::PathBuffer<::std::string>()> getPath);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
