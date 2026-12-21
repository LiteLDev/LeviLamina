#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/persona/ArmSizeType.h"
#include "mc/deps/shared_types/persona/BodySizeType.h"
#include "mc/deps/shared_types/persona/PieceSide.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace SharedTypes::v1_26_40::PersonaPieceMetaDef {

struct GeometrySource {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                mGeometry;
    ::std::optional<::SharedTypes::persona::ArmSizeType>                         mArmSize;
    ::std::optional<::SharedTypes::persona::BodySizeType>                        mBodySize;
    ::std::optional<::SharedTypes::persona::PieceSide>                           mSide;
    ::std::optional<::std::variant<::std::vector<::std::string>, ::std::string>> mZone;
    ::std::optional<::std::string>                                               mIsFace;
    ::std::optional<::std::string>                                               mTexture;
    ::std::optional<::std::string>                                               mTintMap;
    ::std::optional<bool>                                                        mAnimated;
    ::std::optional<int>                                                         mFrames;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI bool operator==(::SharedTypes::v1_26_40::PersonaPieceMetaDef::GeometrySource const&) const;

    MCNAPI GeometrySource(::SharedTypes::v1_26_40::PersonaPieceMetaDef::GeometrySource const&);

    MCNAPI ~GeometrySource();

    MCNAPI ::SharedTypes::v1_26_40::PersonaPieceMetaDef::GeometrySource&
    operator=(::SharedTypes::v1_26_40::PersonaPieceMetaDef::GeometrySource const&);

    MCNAPI ::SharedTypes::v1_26_40::PersonaPieceMetaDef::GeometrySource&
    operator=(::SharedTypes::v1_26_40::PersonaPieceMetaDef::GeometrySource&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI GeometrySource(::SharedTypes::v1_26_40::PersonaPieceMetaDef::GeometrySource&&);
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
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::SharedTypes::v1_26_40::PersonaPieceMetaDef::GeometrySource const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_40::PersonaPieceMetaDef::GeometrySource&&);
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
