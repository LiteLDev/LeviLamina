#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/core_graphics/enums/TextureFormat.h"
#endif

// auto generated forward declare list
// clang-format off
namespace Gameface { struct UserImageDataImpl; }
// clang-format on

namespace Gameface {

class UserImageData : public ::ll::IndirectReturn<UserImageData> {
public:
    // UserImageData inner types define
    enum class AlphaPremultiplicationMode : LL_PLATVAL_SC(uint, int){
        Premultiplied    = 0,
        NonPremultiplied = 1,
    };

    enum class ImageOrigin : LL_PLATVAL_SC(uint, int){
        TopLeft    = 0,
        BottomLeft = 1,
        Default    = 2,
    };

    enum class TextureFilteringMode : LL_PLATVAL_SC(uint, int){
        FilterPoint  = 0,
        FilterLinear = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::std::unique_ptr<::Gameface::UserImageDataImpl>> mImpl;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI UserImageData();

    MCNAPI ~UserImageData();

    MCNAPI void setAlphaPremultiplication(::Gameface::UserImageData::AlphaPremultiplicationMode mode);

    MCNAPI void setContentRect(uint x, uint y, uint width, uint height);

    MCNAPI void setImageHandle(uint handle);

    MCNAPI void setOrigin(::Gameface::UserImageData::ImageOrigin origin);

    MCNAPI void setSize(uint width, uint height);

    MCNAPI void setTexture(void* texture);

    MCNAPI void setTextureBatchingHint(void* hint);

    MCNAPI void setTextureFiltering(::Gameface::UserImageData::TextureFilteringMode mode);

    MCNAPI void setTextureFormat(::mce::TextureFormat format);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    UserImageData() = default;
#endif

    UserImageData(::Gameface::UserImageData const&) = default;

#if defined(LL_PLAT_C)
    ~UserImageData() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UserImageData& operator=(UserImageData const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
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
