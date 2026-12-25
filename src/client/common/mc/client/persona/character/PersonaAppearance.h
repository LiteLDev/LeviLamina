#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/client/input/ButtonIndiciesEnum.h"
#endif
#include "mc/deps/core/math/Color.h"
#include "mc/deps/shared_types/persona/ArmSizeType.h"
#include "mc/deps/shared_types/persona/PieceType.h"

// auto generated forward declare list
// clang-format off
class SemVersion;
class TintMapColor;
namespace Json { class Value; }
namespace persona { class PieceHandle; }
// clang-format on

class PersonaAppearance {
public:
    // PersonaAppearance inner types define
    enum class EmoteWheelIndicie : int {
        TOP     = 0,
        LEFT    = 1,
        BOTTOM  = 2,
        RIGHT   = 3,
        SIZE    = 4,
        UNKNOWN = 4,
    };

    using ArmSizeType = ::SharedTypes::persona::ArmSizeType;

    using EmoteWheel = ::std::array<::persona::PieceHandle, 4>;

    using PieceTintMap = ::std::unordered_map<::SharedTypes::persona::PieceType, ::TintMapColor>;

    using PieceVector = ::std::vector<::persona::PieceHandle>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::persona::PieceHandle>                                   mPieceVector;
    ::std::vector<::std::string>                                            mUnsupportedPieces;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(800, 864)>                        mEmoteWheel;
    ::SharedTypes::persona::ArmSizeType                                     mArmSizeType;
    ::SharedTypes::persona::ArmSizeType                                     mCustomSkinArmSize;
    ::std::unordered_map<::SharedTypes::persona::PieceType, ::TintMapColor> mPieceTintColors;
    ::mce::Color                                                            mSkinColor;
    ::std::string                                                           mEncodedClassicSkinImage;
    ::std::string                                                           mSerializedLockedClassicSkin;
    bool                                                                    mUseClassicSkin;
    bool                                                                    mAllowUnownedPieces;
    bool                                                                    mSaveSerializedLockedClassicSkin;
    bool                                                                    mSaveSerializedUseClassicSkin;
    bool                                                                    mSerializedUseClassicSkin;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PersonaAppearance();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PersonaAppearance();

    MCNAPI PersonaAppearance(::PersonaAppearance const& other);

    MCNAPI PersonaAppearance(::PersonaAppearance&& rhs);

    MCNAPI explicit PersonaAppearance(::persona::PieceHandle&& legacyPiece);

    MCNAPI PersonaAppearance(
        ::std::vector<::persona::PieceHandle> const&                                   pieceList,
        ::std::unordered_map<::SharedTypes::persona::PieceType, ::TintMapColor> const& tintMap,
        ::mce::Color const&                                                            skinColor,
        ::SharedTypes::persona::ArmSizeType const&                                     armSizeType
    );

    MCNAPI PersonaAppearance(
        ::std::vector<::persona::PieceHandle> const&                                   pieceList,
        ::std::unordered_map<::SharedTypes::persona::PieceType, ::TintMapColor> const& tintMap,
        ::mce::Color const&                                                            skinColor,
        ::SharedTypes::persona::ArmSizeType const&                                     armSizeType,
        ::std::array<::persona::PieceHandle, 4> const&                                 emoteWheel
    );

    MCNAPI bool _hasEmote(::std::string const& pieceId) const;

    MCNAPI void _preHandleSettingPiece(::SharedTypes::persona::PieceType pieceTypeBeingSet);

    MCNAPI void copyEquivalentGroupFrom(::PersonaAppearance const& source, ::SharedTypes::persona::PieceType pieceType);

    MCNAPI bool fillFromJSON(::SemVersion const& version, ::Json::Value const& appearanceInfo);

    MCNAPI bool getAllowUnownedPieces() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string getArmSizeAsString() const;

    MCNAPI ::SharedTypes::persona::ArmSizeType const& getCustomSkinArmSize() const;

    MCNAPI ::persona::PieceHandle const& getEmote(int emoteWheelSlot) const;

    MCNAPI ::std::array<::persona::PieceHandle, 4> const& getEmoteWheel() const;
#endif

    MCNAPI int getEmoteWheelIndex(::std::string const& pieceId) const;

#if defined(LL_PLAT_A)
    MCNAPI ::ButtonIndiciesEnum getEmoteWheelKeyIndicie(::std::string const& pieceId) const;
#endif

    MCNAPI ::persona::PieceHandle const& getEquivalentPiece(::SharedTypes::persona::PieceType pieceType) const;

#if defined(LL_PLAT_A)
    MCNAPI uint64 getNumberOfSetPieces() const;
#endif

    MCNAPI ::persona::PieceHandle const& getPiece(::std::string const& pieceId) const;

    MCNAPI ::persona::PieceHandle const& getPiece(::SharedTypes::persona::PieceType pieceType) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::persona::PieceHandle> const& getPieceVector() const;

    MCNAPI ::std::vector<::persona::PieceHandle>& getPieceVectorMutable();

    MCNAPI bool getSerializedLockedClassicSkin() const;

    MCNAPI ::mce::Color const& getSkinColor() const;

    MCNAPI ::TintMapColor const* getTintMapColor(::SharedTypes::persona::PieceType pieceType) const;

    MCNAPI bool getUseClassicSkin() const;

    MCNAPI bool hasEquivalentPieceOfType(::SharedTypes::persona::PieceType const& pieceType) const;

    MCNAPI bool hasPiece(::std::string const& pieceId) const;

    MCNAPI bool hasPiece(::SharedTypes::persona::PieceType const& pieceType, ::std::string const& pieceId) const;

    MCNAPI void invalidate();
#endif

    MCNAPI bool isAnyEmoteSlotSet() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isEmoteSlotSet(int emoteWheelSlot) const;
#endif

    MCNAPI bool isEmoteWheelEqual(::PersonaAppearance const& rhs) const;

    MCNAPI bool isPhysicalTraitEqual(::PersonaAppearance const& rhs) const;

    MCNAPI bool isPieceVectorEqual(::PersonaAppearance const& rhs) const;

    MCNAPI bool isPieceVectorExcludingClassicSkinEqual(::PersonaAppearance const& rhs) const;

    MCNAPI bool isTintEqual(::PersonaAppearance const& rhs) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isTinted(::SharedTypes::persona::PieceType pieceType) const;

    MCNAPI bool isValidAppearance() const;

    MCNAPI bool operator!=(::PersonaAppearance const& rhs) const;
#endif

    MCNAPI ::PersonaAppearance& operator=(::PersonaAppearance const& rhs);

    MCNAPI ::PersonaAppearance& operator=(::PersonaAppearance&& rhs);

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::PersonaAppearance const& rhs) const;

    MCNAPI void removeAllEmotes();
#endif

    MCNAPI bool removeEmotesWithId(::std::string const& emoteId);

    MCNAPI void removeEquivalentPieces(::SharedTypes::persona::PieceType pieceType);

#if defined(LL_PLAT_A)
    MCNAPI void setAllowUnownedPieces(bool allowed);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void setCustomSkinEncoded(::std::string&& encodedSkin);
#endif

    MCNAPI void setEmote(int emoteWheelSlot, ::persona::PieceHandle const& newEmote);

    MCNAPI void setPiece(::persona::PieceHandle const& newPiece);

#if defined(LL_PLAT_A)
    MCNAPI void setSerializedUseClassicSkin(bool usage);

    MCNAPI void setTintMap(::SharedTypes::persona::PieceType const pieceType, ::TintMapColor const& tintMap);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void setTintMapColor(::SharedTypes::persona::PieceType pieceType, ::mce::Color const& color, ushort channel);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void
    setTintMapColor(::SharedTypes::persona::PieceType const pieceType, ::mce::Color const& color, ushort channel);

    MCNAPI void setUseClassicSkin(bool usage);
#endif

    MCNAPI ::Json::Value toJSONObject(bool allowInvalid, bool includeUnsupported) const;

#if defined(LL_PLAT_A)
    MCNAPI bool _doesSerializedPieceContainFlag(::Json::Value const& serializedPiece, char const flagToCheckFor) const;

    MCNAPI bool _isSerializedPieceEmpty(::Json::Value const& serializedPiece) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PersonaAppearance(::SemVersion const&, ::Json::Value const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static bool _doesSerializedPieceContainFlag(::Json::Value const& serializedPiece, char flagToCheckFor);
#endif

    MCNAPI static ::std::string _getSerializedPieceIdNoFlags(::Json::Value const& serializedPiece);

#if defined(LL_PLAT_C)
    MCNAPI static bool _isSerializedPieceEmpty(::Json::Value const& serializedPiece);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::PersonaAppearance const& getInvalid();

    MCNAPI static bool isPieceTypeEquivalentToX(
        ::SharedTypes::persona::PieceType storedPieceType,
        ::SharedTypes::persona::PieceType requestedPieceType
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::PersonaAppearance const& other);

    MCNAPI void* $constructor(::PersonaAppearance&& rhs);

    MCNAPI void* $constructor(::persona::PieceHandle&& legacyPiece);

    MCNAPI void* $constructor(
        ::std::vector<::persona::PieceHandle> const&                                   pieceList,
        ::std::unordered_map<::SharedTypes::persona::PieceType, ::TintMapColor> const& tintMap,
        ::mce::Color const&                                                            skinColor,
        ::SharedTypes::persona::ArmSizeType const&                                     armSizeType
    );

    MCNAPI void* $constructor(
        ::std::vector<::persona::PieceHandle> const&                                   pieceList,
        ::std::unordered_map<::SharedTypes::persona::PieceType, ::TintMapColor> const& tintMap,
        ::mce::Color const&                                                            skinColor,
        ::SharedTypes::persona::ArmSizeType const&                                     armSizeType,
        ::std::array<::persona::PieceHandle, 4> const&                                 emoteWheel
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
