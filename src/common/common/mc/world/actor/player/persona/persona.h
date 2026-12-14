#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/shared_types/persona/PieceSide.h"
#endif
#include "mc/deps/shared_types/persona/PieceType.h"
#include "mc/world/actor/player/persona/PersonaError.h"
#if !defined(LL_PLAT_S)
#include "mc/world/actor/player/persona/ProfileType.h"
#endif
#include "mc/world/actor/player/persona/Rarity.h"

// auto generated forward declare list
// clang-format off
class HashedString;
#if defined(LL_PLAT_A)
class IMinecraftEventing;
#endif
#if !defined(LL_PLAT_S)
class UIPropertyBag;
namespace Json { class Value; }
namespace mce { class Color; }
#endif
namespace mce { class UUID; }
#if !defined(LL_PLAT_S)
namespace persona { struct DefaultAppearance; }
namespace persona { struct PackEvictionPass; }
namespace persona { struct PackEvictionState; }
namespace persona { struct PackEvictionTarget; }
namespace persona { struct PackEvictionTelemetrySnapshot; }
#endif
// clang-format on

namespace persona {

// functions
// NOLINTBEGIN
MCNAPI ::SharedTypes::persona::PieceType pieceTypeFromString(::std::string const& assetTypeStr);

#if !defined(LL_PLAT_S)
MCNAPI ::persona::PackEvictionTelemetrySnapshot
recordEvictionPass(::persona::PackEvictionPass const& pass, ::persona::PackEvictionState& state);

MCNAPI bool tryDeleteCachedPack(::persona::PackEvictionTarget const& target);

MCNAPI ::mce::Color getPieceRarityColor(::UIPropertyBag const& bag, ::persona::Rarity pieceRarity);

MCNAPI void ParseProfileHashes(
    ::std::unordered_map<::persona::ProfileType, ::std::string>& updatedProfileHashes,
    ::Json::Value const&                                         response,
    ::std::string const&                                         objectName
);

MCNAPI ::persona::ProfileType parseProfileTypeFromHashKey(::std::string const& key);

MCNAPI ::persona::Rarity pieceRarityFromString(::std::string const& rarityTypeStr);

MCNAPI ::std::string stringFromPieceRarity(::persona::Rarity const& rarity);

MCNAPI ::std::string stringFromPieceRarityNotLocalized(::persona::Rarity const& rarity);
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::string const& stringFromPieceType(::SharedTypes::persona::PieceType assetType, bool isDefaultItem);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::string const& stringFromPieceType(::SharedTypes::persona::PieceType const assetType, bool isDefaultItem);
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::string ttsStringFromPieceType(::SharedTypes::persona::PieceType assetType, bool isDefaultItem);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::string ttsStringFromPieceType(::SharedTypes::persona::PieceType const assetType, bool isDefaultItem);

MCNAPI void
fireEvictionTelemetry(::IMinecraftEventing& eventing, ::persona::PackEvictionTelemetrySnapshot const& snapshot);

MCNAPI ::mce::Color colorFromPieceRarity(::persona::Rarity const& rarity);

MCNAPI bool isValidProfileType(::persona::ProfileType const& typeToCheck);

MCNAPI ::std::string_view legacystringViewFromProfileType(::persona::ProfileType const profileType);

MCNAPI ::persona::ProfileType profileTypeFromString(::std::string const& profileTypeStr);

MCNAPI ::std::string_view stringViewFromProfileType(::persona::ProfileType const profileType);

MCNAPI ::SharedTypes::persona::PieceType
getBothSidedPieceTypeFromSidePieceType(::SharedTypes::persona::PieceType const pieceType);

MCNAPI ::SharedTypes::persona::PieceType getOppositeSidePieceType(::SharedTypes::persona::PieceType const pieceType);

MCNAPI ::std::string getPieceRarityBarTexture(::persona::Rarity pieceRarity);

MCNAPI ::SharedTypes::persona::PieceSide getPieceSideFromPieceType(::SharedTypes::persona::PieceType const type);

MCNAPI ::SharedTypes::persona::PieceType
getPieceTypeFromPieceSide(::SharedTypes::persona::PieceSide pieceSide, ::SharedTypes::persona::PieceType pieceType);

MCNAPI bool hasPersonaGeometryData(::SharedTypes::persona::PieceType type);

MCNAPI bool hasPersonaTextureData(::SharedTypes::persona::PieceType type);

MCNAPI bool isBothSidedPieceType(::SharedTypes::persona::PieceType const type);

MCNAPI bool isPieceTypeEquipableWithClassicSkin(::SharedTypes::persona::PieceType const& typeToCheck);

MCNAPI bool isSidePieceType(::SharedTypes::persona::PieceType const type);

MCNAPI bool isValidPieceType(::SharedTypes::persona::PieceType const& typeToCheck);

MCNAPI ::std::string const& stringFromPersonaError(::persona::PersonaError const& error);

MCNAPI ::std::string const& stringFromPieceSide(::SharedTypes::persona::PieceSide const pieceSide);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::string const& ANIMATED_128X128_NAME();

MCNAPI ::std::string const& ANIMATED_128X128_TEXTURE_CONTROLLER_FIRST_PERSON();

MCNAPI ::std::string const& ANIMATED_128X128_TEXTURE_CONTROLLER_THIRD_PERSON();

MCNAPI ::HashedString const& ANIMATED_128X128_TEXTURE_FRAMES_VARIABLE();

MCNAPI ::std::string const& ANIMATED_32X32_TEXTURE_CONTROLLER_FIRST_PERSON();

MCNAPI ::std::string const& ANIMATED_32X32_TEXTURE_CONTROLLER_THIRD_PERSON();

MCNAPI ::HashedString const& ANIMATED_32X32_TEXTURE_FRAMES_VARIABLE();

MCNAPI ::std::string const& ANIMATED_FACE_CONTROLLER_FIRST_PERSON();

MCNAPI ::std::string const& ANIMATED_FACE_CONTROLLER_THIRD_PERSON();

MCNAPI ::HashedString const& ANIMATED_FACE_TEXTURE_FRAMES_VARIABLE();

MCNAPI ::std::string const& DOWNLOAD_IMPORT_CANCELLED();

MCNAPI ::std::string const& DOWNLOAD_IMPORT_FAILED();

MCNAPI ::std::string const& INVALID_PERSONA();

MCNAPI ::std::string const& ITEM_SELECTION();

MCNAPI ::std::string const& LOADING_APPEARANCE_TIME_OUT();

MCNAPI ::std::string const& MISSING_DOWNLOADER();

MCNAPI ::mce::UUID const& NONE_PIECE_ID();

MCNAPI ::std::string const& NO_ERROR_OCCURRED();

#if !defined(LL_PLAT_A)
MCNAPI ::mce::UUID const& NO_PIECE_SELECTED();

MCNAPI ::mce::UUID const& PERSONA_BUILTIN_PACK_ID();
#endif

MCNAPI ::std::string const& PERSONA_LOD_CONTROLLER_THIRD_PERSON();

#if !defined(LL_PLAT_A)
MCNAPI ::mce::UUID const& PERSONA_TESTING_PACK_ID();
#endif

MCNAPI ::std::string const& RARITY_COMMON();

MCNAPI ::std::string const& RARITY_EPIC();

MCNAPI ::std::string const& RARITY_LEGENDARY();

MCNAPI ::std::string const& RARITY_NONE();

MCNAPI ::std::string const& RARITY_RARE();

MCNAPI ::std::string const& RARITY_UNCOMMON();

MCNAPI ::std::unordered_map<::persona::Rarity, ::std::string> const& RarityToStringMap();

#if !defined(LL_PLAT_A)
MCNAPI ::std::unordered_map<::std::string, ::persona::PersonaError> const& StringToPersonaError();
#endif

LL_PLATVAL_CA(
    MCAPI,
    MCNAPI
)::std::unordered_map<::std::string, ::SharedTypes::persona::PieceType> const& StringToPieceTypeMap();

MCNAPI ::std::unordered_map<::HashedString, ::persona::Rarity> const& StringToRarityMap();

#if defined(LL_PLAT_C)
MCNAPI ::std::string_view const& UNKNOWN_TYPE_STR();
#endif

MCNAPI ::HashedString const& USE_BLINKING_ANIMATION_VARIABLE();

#if !defined(LL_PLAT_S)
MCNAPI ::std::string const& ANIMATED_32X32_NAME();

MCNAPI ::std::string const& ANIMATED_FACE_NAME();

MCNAPI ::persona::DefaultAppearance const& INVALID_DEFAULT_APPEARANCE();

MCNAPI ::std::string const& MINECRAFT_CREATOR_STR();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::string const& PANCAPE_ID_PROD();

MCNAPI ::std::string const& PANCAPE_ID_STG();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::string const& PIECE_SIDE_BOTH_STR();

MCNAPI ::std::string const& PIECE_SIDE_LEFT_STR();

MCNAPI ::std::string const& PIECE_SIDE_RIGHT_STR();

MCNAPI uint const& RANDOM_DEFAULT_APPEARANCE_INDEX();
#endif
// NOLINTEND

} // namespace persona
