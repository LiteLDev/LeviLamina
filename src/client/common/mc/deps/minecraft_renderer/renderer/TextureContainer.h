#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/minecraft_renderer/renderer/AllowDroppingMips.h"
#include "mc/deps/renderer/hal/TextureDescription.h"

// auto generated forward declare list
// clang-format off
namespace cg { class ImageBuffer; }
namespace cg { class ImageResource; }
// clang-format on

namespace mce {

class TextureContainer {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::cg::ImageResource> mStorage;
    ::mce::TextureDescription              mDescription;
    ::mce::AllowDroppingMips               mAllowDroppingMips;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI TextureContainer();
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) TextureContainer(::cg::ImageBuffer&& rhs, ::mce::AllowDroppingMips allowDroppingMips);

#if defined(LL_PLAT_A)
    MCNAPI TextureContainer(::mce::TextureContainer&& rhs);
#endif

    MCNAPI TextureContainer(::std::shared_ptr<::cg::ImageResource>&& rhs, ::mce::AllowDroppingMips allowDroppingMips);

    MCNAPI
    TextureContainer(::std::vector<::cg::ImageBuffer>&& rhs, ::mce::TextureDescription const& textureDescription);

    LL_PLATVAL_SC(MCNAPI, MCAPI) ~TextureContainer();

#if defined(LL_PLAT_A)
    MCNAPI ::cg::ImageBuffer const& getImage(uint mipLevel) const;

    MCNAPI ::mce::TextureDescription const& getTextureDescription() const;

    MCNAPI bool isValid() const;
#endif

    MCNAPI ::mce::TextureContainer& operator=(::cg::ImageBuffer&& rhs);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    TextureContainer() = default;
#endif

    TextureContainer(::mce::TextureContainer const&) = default;

#if defined(LL_PLAT_C)
    TextureContainer(::mce::TextureContainer&& rhs) = default;
#endif

    explicit TextureContainer(::mce::AllowDroppingMips);

    ::mce::TextureContainer& operator=(::mce::TextureContainer const&) = default;

    ::mce::TextureContainer& operator=(::mce::TextureContainer&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void* $constructor(::cg::ImageBuffer&& rhs, ::mce::AllowDroppingMips allowDroppingMips);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::mce::TextureContainer&& rhs);
#endif

    MCNAPI void* $constructor(::std::shared_ptr<::cg::ImageResource>&& rhs, ::mce::AllowDroppingMips allowDroppingMips);

    MCNAPI void*
    $constructor(::std::vector<::cg::ImageBuffer>&& rhs, ::mce::TextureDescription const& textureDescription);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $destructor();
    // NOLINTEND
};

} // namespace mce
