#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace GeometryAtlas { class IAtlasTile; }
namespace cg { class ImageBuffer; }
namespace mce { class TexturePtr; }
// clang-format on

namespace Gameface {

class TemporaryTextureHolder {
public:
    // TemporaryTextureHolder inner types define
    using ImageId = uint64;

    using TextureResource =
        ::std::variant<::cg::ImageBuffer, ::mce::TexturePtr, ::std::shared_ptr<::GeometryAtlas::IAtlasTile>>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::mutex mMutex;
    uint64       mId;
    ::std::map<
        uint64,
        ::std::variant<::cg::ImageBuffer, ::mce::TexturePtr, ::std::shared_ptr<::GeometryAtlas::IAtlasTile>>>
        mTextureResources;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~TemporaryTextureHolder();
#endif

    MCNAPI void dropImageBuffer(uint64 id);

#if defined(LL_PLAT_A)
    MCNAPI uint64 holdImageBuffer(::cg::ImageBuffer buffer);
#endif

#if defined(LL_PLAT_C)
    MCNAPI uint64 holdTexturePtr(::mce::TexturePtr texture);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TemporaryTextureHolder() = default;

    TemporaryTextureHolder(::Gameface::TemporaryTextureHolder const&) = default;

    TemporaryTextureHolder(::Gameface::TemporaryTextureHolder const&&);

#if defined(LL_PLAT_C)
    ~TemporaryTextureHolder() = default;
#endif

    ::Gameface::TemporaryTextureHolder operator=(::Gameface::TemporaryTextureHolder const&);

    ::Gameface::TemporaryTextureHolder operator=(::Gameface::TemporaryTextureHolder const&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Gameface
