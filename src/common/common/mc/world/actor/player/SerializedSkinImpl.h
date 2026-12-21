#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Color.h"
#include "mc/deps/json/Value.h"
#include "mc/deps/shared_types/persona/ArmSizeType.h"
#include "mc/deps/shared_types/persona/PieceType.h"
#include "mc/resources/MinEngineVersion.h"
#include "mc/world/actor/player/SkinImage.h"
#include "mc/world/actor/player/TrustedSkinFlag.h"

// auto generated forward declare list
// clang-format off
class AnimatedImageData;
class ConnectionRequest;
class SerializedPersonaPieceHandle;
class SubClientConnectionRequest;
class TintMapColor;
namespace mce { struct Image; }
// clang-format on

class SerializedSkinImpl {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                           mId;
    ::std::string                                                           mFullId;
    ::std::string                                                           mResourcePatch;
    ::std::string                                                           mDefaultGeometryName;
    ::SkinImage                                                             mSkinImage;
    ::SkinImage                                                             mCapeImage;
    ::std::vector<::AnimatedImageData>                                      mSkinAnimatedImages;
    ::Json::Value                                                           mGeometryData;
    ::MinEngineVersion                                                      mGeometryDataMinEngineVersion;
    ::Json::Value                                                           mGeometryDataMutable;
    ::std::string                                                           mAnimationData;
    ::std::string                                                           mCapeId;
    ::std::vector<::SerializedPersonaPieceHandle>                           mPersonaPieces;
    ::SharedTypes::persona::ArmSizeType                                     mArmSizeType;
    ::std::unordered_map<::SharedTypes::persona::PieceType, ::TintMapColor> mPieceTintColors;
    ::mce::Color                                                            mSkinColor;
    ::TrustedSkinFlag                                                       mIsTrustedSkin;
    bool                                                                    mIsPremium;
    bool                                                                    mIsPersona;
    bool                                                                    mIsPersonaCapeOnClassicSkin;
    bool                                                                    mIsPrimaryUser;
    bool                                                                    mOverridesPlayerAppearance;
    ::std::string                                                           mProfileHash;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) SerializedSkinImpl();

    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit SerializedSkinImpl(::ConnectionRequest const& request);

    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit SerializedSkinImpl(::SubClientConnectionRequest const& request);

#if !defined(LL_PLAT_A)
    MCNAPI SerializedSkinImpl(
        ::std::string const&      name,
        ::std::string const&      resourcePatch,
        ::mce::Image const&       skinImage,
        ushort const&             skinImageWidth,
        ushort const&             skinImageHeight,
        ::mce::Image const&       capeImage,
        ushort const&             capeImageWidth,
        ushort const&             capeImageHeight,
        ::Json::Value&&           geometryData,
        ::MinEngineVersion const& geometryDataMinEngineVersion,
        ::std::string const&      animationData,
        ::std::string const&      capeId,
        bool                      isTrustedSkin,
        bool                      isPremium,
        bool                      isPersona,
        bool                      isPersonaCapeOnClassicSkin,
        bool                      isPrimaryUser,
        bool                      overridesPlayerAppearance
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI SerializedSkinImpl(
        ::std::string const&      name,
        ::std::string const&      resourcePatch,
        ::mce::Image const&       skinImage,
        ushort const&             skinImageWidth,
        ushort const&             skinImageHeight,
        ::mce::Image const&       capeImage,
        ushort const&             capeImageWidth,
        ushort const&             capeImageHeight,
        ::Json::Value&&           geometryData,
        ::MinEngineVersion const& geometryDataMinEngineVersion,
        ::std::string const&      animationData,
        ::std::string const&      capeId,
        bool                      isTrustedSkin,
        bool                      isPremium,
        bool                      isPersona,
        bool                      isPersonaCapeOnClassicSkin,
        bool const                isPrimaryUser,
        bool                      overridesPlayerAppearance
    );

    MCNAPI bool isValid() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool operator==(::SerializedSkinImpl const& rhs) const;

#if !defined(LL_PLAT_A)
    MCAPI void setAnimatedImageData(::std::vector<::AnimatedImageData> animatedImages);
#endif

#if defined(LL_PLAT_C)
    MCAPI void setCapeId(::std::string const& capeId);
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) void setCapeImageData(::mce::Image const* image);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setImageData(::mce::Image const* image);
#endif

#if !defined(LL_PLAT_A)
    MCAPI void setPersonaAppearanceData(
        ::SharedTypes::persona::ArmSizeType const&                                     armSizeType,
        ::mce::Color const&                                                            skinColor,
        ::std::vector<::SerializedPersonaPieceHandle>                                  personaPieces,
        ::std::unordered_map<::SharedTypes::persona::PieceType, ::TintMapColor> const& pieceTintColors
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void updateGeometryName();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SerializedSkinImpl(::SerializedSkinImpl const&) = default;

    SerializedSkinImpl(::SerializedSkinImpl&&) = default;

    ::SerializedSkinImpl& operator=(::SerializedSkinImpl const&) = default;

    ::SerializedSkinImpl& operator=(::SerializedSkinImpl&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::ConnectionRequest const& request);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::SubClientConnectionRequest const& request);

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string const&      name,
        ::std::string const&      resourcePatch,
        ::mce::Image const&       skinImage,
        ushort const&             skinImageWidth,
        ushort const&             skinImageHeight,
        ::mce::Image const&       capeImage,
        ushort const&             capeImageWidth,
        ushort const&             capeImageHeight,
        ::Json::Value&&           geometryData,
        ::MinEngineVersion const& geometryDataMinEngineVersion,
        ::std::string const&      animationData,
        ::std::string const&      capeId,
        bool                      isTrustedSkin,
        bool                      isPremium,
        bool                      isPersona,
        bool                      isPersonaCapeOnClassicSkin,
        bool                      isPrimaryUser,
        bool                      overridesPlayerAppearance
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string const&      name,
        ::std::string const&      resourcePatch,
        ::mce::Image const&       skinImage,
        ushort const&             skinImageWidth,
        ushort const&             skinImageHeight,
        ::mce::Image const&       capeImage,
        ushort const&             capeImageWidth,
        ushort const&             capeImageHeight,
        ::Json::Value&&           geometryData,
        ::MinEngineVersion const& geometryDataMinEngineVersion,
        ::std::string const&      animationData,
        ::std::string const&      capeId,
        bool                      isTrustedSkin,
        bool                      isPremium,
        bool                      isPersona,
        bool                      isPersonaCapeOnClassicSkin,
        bool const                isPrimaryUser,
        bool                      overridesPlayerAppearance
    );
#endif
    // NOLINTEND
};
