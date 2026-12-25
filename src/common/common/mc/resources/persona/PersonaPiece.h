#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/Path.h"
#if !defined(LL_PLAT_S)
#include "mc/deps/core/file/PathBuffer.h"
#endif
#include "mc/deps/core/resource/PackIdVersion.h"
#include "mc/deps/shared_types/persona/BodySizeType.h"
#include "mc/deps/shared_types/persona/PieceType.h"
#include "mc/deps/shared_types/v1_26_40/actor/PersonaPieceMeta.h"
#include "mc/platform/UUID.h"

// auto generated forward declare list
// clang-format off
class ILocalizationDictionary;
class Pack;
#if !defined(LL_PLAT_S)
class TintMapColor;
namespace Core { template <typename T0, uint64 T1> class BasicStackString; }
namespace Json { class Value; }
#endif
struct PersonaAnimationDefinition;
// clang-format on

class PersonaPiece {
public:
    // PersonaPiece inner types declare
    // clang-format off
    struct FilePaths;
    // clang-format on

    // PersonaPiece inner types define
    using Meta = ::SharedTypes::v1_26_40::PersonaPieceMetaDef::PersonaPieceMeta;

    struct FilePaths {
    public:
        // member variables
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        ::Core::PathBuffer<::Core::BasicStackString<char, 1024>> metaFilePath;
        ::Core::PathBuffer<::Core::BasicStackString<char, 1024>> geoFilePath;
        ::Core::PathBuffer<::Core::BasicStackString<char, 1024>> storeInfoFilePath;
        ::Core::PathBuffer<::Core::BasicStackString<char, 1024>> locFilePath;
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                  mPieceId;
    ::mce::UUID                                                    mPieceIdUUID;
    ::PackIdVersion                                                mPackIdVersion;
    ::SharedTypes::persona::PieceType                              mPieceType;
    ::SharedTypes::persona::PieceType                              mPieceSubType;
    ::std::shared_ptr<::ILocalizationDictionary>                   mlocDict;
    ::std::string                                                  mRelativeLocation;
    ::std::optional<::std::string>                                 mPieceNameLocKeyOverride;
    ::std::string                                                  mMetaFileName;
    ::std::string                                                  mThumbnailPath;
    ::SharedTypes::persona::BodySizeType                           mBodyVariant;
    ::SharedTypes::v1_26_40::PersonaPieceMetaDef::PersonaPieceMeta mMeta;
    ::Core::Path                                                   mLocFilePath;
    ::std::string                                                  mGeometryFileName;
    ::std::vector<::PersonaAnimationDefinition>                    mAnimations;
    ::std::weak_ptr<::Pack const>                                  mSourcePack;
    bool                                                           mAllowsTintOverride;
    bool                                                           mCanBeSidePiece;
    bool                                                           mPlatformLocked;
    bool                                                           mTitleLocked;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI PersonaPiece();

    MCNAPI PersonaPiece(
        ::std::string const&              pieceId,
        ::PackIdVersion const&            packIdVersion,
        ::SharedTypes::persona::PieceType pieceTypeId,
        ::std::weak_ptr<::Pack const>     sourcePack,
        bool                              platformLocked,
        bool                              titleLocked,
        bool                              allowsTintOverride
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _initSideInfo();

    MCNAPI bool allowsTintOverride() const;

    MCNAPI bool canBeSidePiece() const;

    MCNAPI ::PersonaAnimationDefinition const& getAnimation(int index) const;

    MCNAPI ::SharedTypes::persona::BodySizeType const& getBodyVariant() const;

    MCNAPI ::std::string const& getGeometryFileName() const;

    MCNAPI ::std::string getLocString(::std::string const& locKey) const;

    MCNAPI ::SharedTypes::v1_26_40::PersonaPieceMetaDef::PersonaPieceMeta const& getMeta() const;

    MCNAPI ::mce::UUID const& getPackId() const;

    MCNAPI ::PackIdVersion const& getPackIdVersion() const;

    MCNAPI ::mce::UUID const& getPieceIdAsUUID() const;
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getPieceName() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::persona::PieceType const& getPieceSubType() const;

    MCNAPI ::SharedTypes::persona::PieceType const& getPieceType() const;
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getPieceTypeAsString() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getRelativeLocation() const;

    MCNAPI ::std::shared_ptr<::Pack const> getSourcePack() const;

    MCNAPI ::std::string const& getThumbnailPath() const;
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)::TintMapColor getTintBaseColor() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool getTintMapColor(::TintMapColor& tintColor) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool hasLocStringData() const;

    MCNAPI bool hasPersonaTextureData() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void initLocalizationDictionary();
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isColorChangeAllowed() const;
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isDefaultPiece() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isPieceType(::SharedTypes::persona::PieceType pieceType) const;

    MCNAPI bool isPlatformLocked() const;

    MCNAPI bool isTitleLocked() const;
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isValid() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool loadGeometryFileJson(::Json::Value& outJson) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool operator!=(::PersonaPiece const& asset) const;

    MCNAPI bool operator==(::PersonaPiece const& asset) const;

    MCNAPI void setPackIdVersion(::PackIdVersion const& packIdVersion);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void setPieceId(::mce::UUID const& pieceId);

    MCNAPI void setPieceNameAsLocKey(::std::string const& pieceName);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setPlatformLock(bool plaftormLocked);

    MCNAPI void setTitleLock(bool titleLocked);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI PersonaPiece(::PersonaPiece const&);

    MCNAPI PersonaPiece(::PersonaPiece&&);

    MCNAPI ~PersonaPiece();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    PersonaPiece() = default;
#endif

    explicit PersonaPiece(::std::string const&);

#if defined(LL_PLAT_S)
    PersonaPiece(
        ::std::string const&              pieceId,
        ::PackIdVersion const&            packIdVersion,
        ::SharedTypes::persona::PieceType pieceTypeId,
        ::std::weak_ptr<::Pack const>     sourcePack,
        bool                              platformLocked,
        bool                              titleLocked,
        bool                              allowsTintOverride
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    PersonaPiece& operator=(PersonaPiece const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::PersonaPiece const& getInvalidPiece();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(
        ::std::string const&              pieceId,
        ::PackIdVersion const&            packIdVersion,
        ::SharedTypes::persona::PieceType pieceTypeId,
        ::std::weak_ptr<::Pack const>     sourcePack,
        bool                              platformLocked,
        bool                              titleLocked,
        bool                              allowsTintOverride
    );

    MCNAPI void* $constructor(::PersonaPiece const&);

    MCNAPI void* $constructor(::PersonaPiece&&);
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
