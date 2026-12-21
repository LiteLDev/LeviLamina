#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/persona/ArmSizeType.h"
#include "mc/deps/shared_types/persona/PieceType.h"
#include "mc/util/ThreadOwner.h"
#include "mc/world/actor/player/TrustedSkinFlag.h"
#if defined(LL_PLAT_A)
#include "mc/world/actor/player/persona/AnimatedTextureType.h"
#endif

// auto generated forward declare list
// clang-format off
class AnimatedImageData;
class ConnectionRequest;
#if defined(LL_PLAT_A)
class LevelData;
#endif
class MinEngineVersion;
class SerializedPersonaPieceHandle;
class SerializedSkinImpl;
class SubClientConnectionRequest;
class TintMapColor;
namespace Json { class Value; }
namespace mce { class Color; }
namespace mce { struct Image; }
struct SkinImage;
// clang-format on

class SerializedSkinRef {
public:
    // SerializedSkinRef inner types define
#if !defined(LL_PLAT_A)
    using SerializedSkinWrapper =
        ::Bedrock::Application::ThreadOwner<::SerializedSkinImpl, (::Bedrock::Application::ThreadOwnerBehavior)0>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<
        ::Bedrock::Application::ThreadOwner<::SerializedSkinImpl, (::Bedrock::Application::ThreadOwnerBehavior)0>>
        mSkinImpl;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) SerializedSkinRef();

    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit SerializedSkinRef(::ConnectionRequest const& connectionRequest);

#if defined(LL_PLAT_A)
    MCNAPI SerializedSkinRef(::SerializedSkinRef const& rhs);

    MCNAPI SerializedSkinRef(::SerializedSkinRef&& rhs);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit SerializedSkinRef(::SubClientConnectionRequest const& request);

#if !defined(LL_PLAT_A)
    MCAPI SerializedSkinRef(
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
    MCNAPI SerializedSkinRef(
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

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~SerializedSkinRef();

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) int64 estimateSizeInBytes() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::AnimatedImageData> const& getAnimatedImageData() const;

    MCNAPI ::std::string const& getAnimationData() const;

    MCNAPI float getAnimationFrames(::persona::AnimatedTextureType animationType) const;

    MCNAPI ::SharedTypes::persona::ArmSizeType const& getArmSize() const;

    MCNAPI ::std::string getArmSizeAsString() const;

    MCNAPI ::std::string const& getCapeId() const;

    MCNAPI ::mce::Image& getCapeImageData();

    MCNAPI ::mce::Image const& getCapeImageData() const;

    MCNAPI ::SkinImage const& getCapeImageDataCereal() const;

    MCNAPI ::std::string const& getDefaultGeometryName() const;

    MCNAPI ::std::string const& getFullId() const;

    MCNAPI ::Json::Value const& getGeometryData() const;

    MCNAPI ::MinEngineVersion const& getGeometryDataMinEngineVersion() const;

    MCNAPI ::Json::Value& getGeometryDataMutable() const;

    MCNAPI ::std::string getGeometryDataStr() const;

    MCNAPI ::std::string const& getId() const;

    MCNAPI ::mce::Image& getImageData();

    MCNAPI ::mce::Image const& getImageData() const;

    MCNAPI ::SkinImage const& getImageDataCereal() const;

    MCNAPI ::mce::Image& getImageDataMutable();

    MCNAPI bool getIsPersona() const;

    MCNAPI bool getIsPersonaCapeOnClassicSkin() const;

    MCNAPI bool getIsPremium() const;

    MCNAPI ::TrustedSkinFlag const& getIsTrustedSkinFlag() const;

    MCNAPI ::std::string const& getName() const;

    MCNAPI ::std::vector<::SerializedPersonaPieceHandle> const& getPersonaPieces() const;

    MCNAPI ::std::unordered_map<::SharedTypes::persona::PieceType, ::TintMapColor> const& getPieceTintColors() const;

    MCNAPI ::std::string const& getProfileHash() const;

    MCNAPI ::std::string const& getResourcePatch() const;

    MCNAPI ::mce::Color const& getSkinColor() const;

    MCNAPI bool isPrimaryUser() const;

    MCNAPI bool isTrustedSkin() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isValid() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::SerializedSkinRef& operator=(::SerializedSkinRef const& rhs);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::SerializedSkinRef& operator=(::SerializedSkinRef&& rhs);

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::SerializedSkinRef const& rhs) const;

    MCNAPI bool overridesPlayerAppearance() const;

    MCNAPI void releaseThread();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setAnimatedImageData(::std::vector<::AnimatedImageData> animatedImages);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setAnimationData(::std::string const& animationData);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setArmSize(::SharedTypes::persona::ArmSizeType const& armSizeType);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setCapeId(::std::string const& capeId);

#if defined(LL_PLAT_A)
    MCNAPI void setCapeImageData(::mce::Image const* image);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setCapeImageDataCereal(::SkinImage const& image);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setFullId(::std::string const& fullId);

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) void setGeometryData(::Json::Value data, ::MinEngineVersion minEngineVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setGeometryDataCereal(::Json::Value data);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setGeometryDataMinEngineVersion(::MinEngineVersion minEngineVersion);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setId(::std::string const& id);

#if defined(LL_PLAT_A)
    MCNAPI void setImageData(::mce::Image const* image);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setImageDataCereal(::SkinImage const& image);

#if defined(LL_PLAT_A)
    MCNAPI void setIsPersona(bool isPersona);

    MCNAPI void setIsPersonaCapeOnClassicSkin(bool isPersonaCapeOnClassicSkin);

    MCNAPI void setIsPremium(bool isPremium);

    MCNAPI void setIsPrimaryUser(bool const isPrimaryUser);

    MCNAPI void setIsTrustedSkin(bool isTrustedSkin);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setIsTrustedSkinFlag(::TrustedSkinFlag const& isTrustedSkinFlag);

#if defined(LL_PLAT_A)
    MCNAPI void setOverridesPlayerAppearance(bool overridesPlayerAppearance);
#endif

#if !defined(LL_PLAT_A)
    MCAPI void setPersonaAppearanceData(
        ::SharedTypes::persona::ArmSizeType const&                                     armSizeType,
        ::mce::Color const&                                                            skinColor,
        ::std::vector<::SerializedPersonaPieceHandle>                                  personaPieces,
        ::std::unordered_map<::SharedTypes::persona::PieceType, ::TintMapColor> const& pieceTintColors
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setPersonaAppearanceData(
        ::SharedTypes::persona::ArmSizeType const&                                     armSizeType,
        ::mce::Color const&                                                            skinColor,
        ::std::vector<::SerializedPersonaPieceHandle> const                            personaPieces,
        ::std::unordered_map<::SharedTypes::persona::PieceType, ::TintMapColor> const& pieceTintColors
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void setPersonaPieces(::std::vector<::SerializedPersonaPieceHandle> const& personaPieces);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void setPieceTintColors(
        ::std::unordered_map<::SharedTypes::persona::PieceType, ::TintMapColor> const& pieceTintColors
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setProfileHash(::std::string const& profileHash);

#if defined(LL_PLAT_A)
    MCNAPI void setResourcePatch(::std::string const& resourcePatch);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setSkinColor(::mce::Color const& color);

#if defined(LL_PLAT_A)
    MCNAPI void updateGeometryName();

    MCNAPI bool useBlinkingAnimation() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SerializedSkinRef(::SerializedSkinRef const& rhs) = default;

    SerializedSkinRef(::SerializedSkinRef&& rhs) = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::SerializedSkinRef createTrustedDefaultSerializedSkin();

#if defined(LL_PLAT_A)
    MCNAPI static bool isSkinDisabled(::SerializedSkinRef const& skin, ::LevelData const& levelData);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::ConnectionRequest const& connectionRequest);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SerializedSkinRef const& rhs);

    MCNAPI void* $constructor(::SerializedSkinRef&& rhs);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::SubClientConnectionRequest const& request);

#if !defined(LL_PLAT_A)
    MCAPI void* $constructor(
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

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};
