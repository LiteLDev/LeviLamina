#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace SharedTypes::v1_26_40::PersonaPieceMetaDef {

struct TextureSource {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                  mTexture;
    ::std::optional<::std::string> mTintMap;
    ::std::optional<bool>          mAnimated;
    ::std::optional<int>           mFrames;
    ::std::optional<bool>          mUseFaceUv;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI bool operator==(::SharedTypes::v1_26_40::PersonaPieceMetaDef::TextureSource const&) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI ~TextureSource();

    MCNAPI ::SharedTypes::v1_26_40::PersonaPieceMetaDef::TextureSource&
    operator=(::SharedTypes::v1_26_40::PersonaPieceMetaDef::TextureSource const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    TextureSource();
    TextureSource(TextureSource const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_40::PersonaPieceMetaDef
