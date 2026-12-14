#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/persona/PieceType.h"
#include "mc/deps/shared_types/v1_26_40/actor/TintColor.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class SemVersionConstant;
#endif
namespace SharedTypes::v1_26_40::PersonaPieceMetaDef { struct AnimationSource; }
namespace SharedTypes::v1_26_40::PersonaPieceMetaDef { struct GeometrySource; }
namespace SharedTypes::v1_26_40::PersonaPieceMetaDef { struct TextureSource; }
#if !defined(LL_PLAT_S)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace SharedTypes::v1_26_40::PersonaPieceMetaDef {

struct PersonaPieceMeta {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                                 mPieceId;
    ::std::string                                                                                 mPieceName;
    ::SharedTypes::persona::PieceType                                                             mPieceType;
    ::std::optional<::std::string>                                                                mPieceSubType;
    ::std::optional<::std::string>                                                                mBodyVariant;
    ::std::optional<::std::string>                                                                mClothingMap;
    ::std::optional<::std::string>                                                                mFaceClothingMap;
    ::std::optional<::std::variant<::std::vector<::std::string>, ::std::string>>                  mZone;
    ::std::optional<::std::vector<::SharedTypes::v1_26_40::PersonaPieceMetaDef::TextureSource>>   mTextureSources;
    ::std::optional<::std::vector<::SharedTypes::v1_26_40::PersonaPieceMetaDef::GeometrySource>>  mGeometrySources;
    ::std::optional<::std::vector<::SharedTypes::v1_26_40::PersonaPieceMetaDef::AnimationSource>> mAnimationSources;
    ::std::optional<::std::variant<::SharedTypes::v1_26_40::PersonaPieceMetaDef::TintColor, ::std::string>> mTintColor;
    ::std::optional<::std::variant<::SharedTypes::v1_26_40::PersonaPieceMetaDef::TintColor, ::std::string>>
                          mTintBaseColor;
    ::std::optional<bool> mAllowTintOverride;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI bool operator==(::SharedTypes::v1_26_40::PersonaPieceMetaDef::PersonaPieceMeta const&) const;

    MCNAPI PersonaPieceMeta(::SharedTypes::v1_26_40::PersonaPieceMetaDef::PersonaPieceMeta const&);

    MCNAPI ~PersonaPieceMeta();

    MCNAPI ::SharedTypes::v1_26_40::PersonaPieceMetaDef::PersonaPieceMeta&
    operator=(::SharedTypes::v1_26_40::PersonaPieceMetaDef::PersonaPieceMeta const&);

    MCNAPI ::SharedTypes::v1_26_40::PersonaPieceMetaDef::PersonaPieceMeta&
    operator=(::SharedTypes::v1_26_40::PersonaPieceMetaDef::PersonaPieceMeta&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI PersonaPieceMeta(::SharedTypes::v1_26_40::PersonaPieceMetaDef::PersonaPieceMeta&&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::string_view const& NAME();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static ::SemVersionConstant const& VERSION();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::SharedTypes::v1_26_40::PersonaPieceMetaDef::PersonaPieceMeta const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_40::PersonaPieceMetaDef::PersonaPieceMeta&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_40::PersonaPieceMetaDef
