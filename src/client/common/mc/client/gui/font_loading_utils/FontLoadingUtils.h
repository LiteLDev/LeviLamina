#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/core/utility/NonOwnerPointer.h"
#endif

// auto generated forward declare list
// clang-format off
class BitmapFont;
#if defined(LL_PLAT_A)
class Font;
class FontAlias;
class FontRepository;
#endif
class MSDFFont;
class TrueTypeFont;
class TrueTypeMsdfFont;
#if defined(LL_PLAT_A)
namespace FontLoadingUtils { struct ParsedFontAliasData; }
#endif
namespace Json { class Value; }
namespace mce { class TextureGroup; }
// clang-format on

namespace FontLoadingUtils {

// functions
// NOLINTBEGIN
MCNAPI ::std::shared_ptr<::BitmapFont>
loadBitmapFont(::Json::Value const& fontMetaData, ::std::shared_ptr<::mce::TextureGroup> textureGroup);

MCNAPI ::std::shared_ptr<::MSDFFont>
loadMsdfFont(::Json::Value const& fontMetaData, ::std::shared_ptr<::mce::TextureGroup> textureGroup);

MCNAPI ::std::shared_ptr<::TrueTypeFont>
loadTrueTypeFont(::Json::Value const& fontMetaData, ::std::shared_ptr<::mce::TextureGroup> textureGroup);

MCNAPI ::std::shared_ptr<::TrueTypeMsdfFont>
loadTrueTypeMsdfFont(::Json::Value const& fontMetaData, ::std::shared_ptr<::mce::TextureGroup> textureGroup);

#if defined(LL_PLAT_A)
MCNAPI bool isBitmapFont(::std::string const& formatString);

MCNAPI ::std::shared_ptr<::FontAlias> loadFontAlias(
    ::FontLoadingUtils::ParsedFontAliasData const&  parsedData,
    ::std::shared_ptr<::mce::TextureGroup>          textureGroup,
    ::std::shared_ptr<::Font>                       defaultFont,
    ::Bedrock::NotNullNonOwnerPtr<::FontRepository> fontRepository
);

MCNAPI bool
parseFontAliasMetadata(::Json::Value const& aliasMetaData, ::FontLoadingUtils::ParsedFontAliasData& outData);

MCNAPI bool isTrueTypeFont(::std::string const& formatString);

MCNAPI bool isTrueTypeMsdfFont(::std::string const& formatString);
#endif
// NOLINTEND

} // namespace FontLoadingUtils
