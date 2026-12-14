#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/debug/log/LogArea.h"
#include "mc/deps/core/utility/NumberConversionResult.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class GameVersion;
class I18n;
#endif
class ListTag;
class SemVersion;
#if defined(LL_PLAT_A)
namespace Bedrock { template <typename T0> class small_vector_base; }
#endif
namespace Json { class Value; }
#if !defined(LL_PLAT_S)
namespace Util { struct string_hash; }
namespace brstd { template <typename T0, typename T1, typename T2> class flat_set; }
#endif
template <typename T0, typename T1> class BidirectionalUnorderedMap;
template <typename T0> class buffer_span;
// clang-format on

namespace Util {

// functions
// NOLINTBEGIN
MCNAPI ::std::string formatTickDuration(int ticks);

MCNAPI ::std::string removeFormattingAndColorCodes(::std::string const& input, bool redactObfuscatedText);

MCNAPI void loadGameVersion(::SemVersion& version, ::Json::Value const& versionNode);

MCNAPI ::BidirectionalUnorderedMap<int, uint64> generateHashMapFromListTag(::ListTag const& enumValues);

MCNAPI void _logIfValidLogArea(::LogArea logArea, ::std::string const& msg);

MCNAPI ::std::string ensureNamespace(::std::string const& id, ::std::string_view defaultNamespace);

MCNAPI ::std::string ensureNamespace(::std::string_view id, ::std::string_view defaultNamespace);

MCNAPI bool isVanillaNamespace(::std::string const& identifier);

MCNAPI bool validateIdentifier(
    ::std::string const&                       id,
    ::LogArea                                  logArea,
    bool                                       allowMinecraftNamespace,
    ::std::pair<::std::string, ::std::string>* idNameOut
);

MCNAPI bool validateIdentifierChunk(::std::string const& chunk, ::LogArea logArea);

MCNAPI ::std::string generateRandomId(int modifier);

MCNAPI void timeoutForDuration(::std::chrono::seconds duration);

#if !defined(LL_PLAT_A)
MCNAPI ::std::vector<::std::string> _getStringsFromViews(::std::vector<::std::string_view> const& views);

MCNAPI int _splitInto(
    ::std::string const&                str,
    ::std::vector<::std::string> const& delims,
    bool                                includeDelimCharsInResult,
    ::std::vector<::std::string>*       result
);
#endif

MCNAPI ::std::string caseFold(::std::string_view str);

#if !defined(LL_PLAT_A)
MCNAPI ::std::string
cpToUTF8(::std::unordered_map<uchar, ::std::string> const& codePageMap, ::std::string_view content);
#endif

MCNAPI ::std::string fromHex(::std::string_view input);

#if !defined(LL_PLAT_A)
MCNAPI bool isValidNamespaceFormat(::std::string_view name);
#endif

#if defined(LL_PLAT_A)
MCNAPI bool isValidNamespaceFormat(::std::string_view const name);
#endif

MCNAPI void normalizeLineEndings(::std::string& str);

MCNAPI ::std::string removeChars(::std::string str, ::std::string const& characters);

MCNAPI ::std::string removeIllegalChars(::std::string str);

#if defined(LL_PLAT_S)
MCNAPI ::std::string removeTrailingSpaces(::std::string const& str);
#endif

MCNAPI ::std::istream& safeGetline(::std::istream& inputStream, ::std::string& outString);

MCNAPI ::std::string simpleFormat(::std::string const& format, ::std::vector<::std::string> const& parameters);

MCNAPI ::std::vector<::std::string> split(::std::string_view view, char delim);

MCNAPI ::std::vector<::std::string> splitAndDiscardEmpty(::std::string_view str, char delim);

MCNAPI ::std::vector<::std::string>
splitLines(::std::string const& content, ::std::istream& (*fnGetline)(::std::istream&, ::std::string&));

MCNAPI ::std::vector<::std::string> splitLines(
    ::std::string const&                str,
    ::std::vector<::std::string> const& delims,
    bool                                includeDelimCharsInResult,
    bool                                includeEmptyLines,
    ::std::istream& (*fnGetline)(::std::istream&, ::std::string&)
);

MCNAPI bool stringContains(::std::string const& s, char character);

MCNAPI ::std::string
stringReplace(::std::string str, ::buffer_span<::std::pair<::std::string_view, ::std::string_view>> replacements);

#if !defined(LL_PLAT_A)
MCNAPI ::std::string& stringReplace(::std::string& s, ::std::string const& src, ::std::string const& dst, int maxCount);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::string&
stringReplace(::std::string& s, ::std::string const& src, ::std::string const& dst, int const maxCount);
#endif

MCNAPI ::std::string
stringReplaceCopy(::std::string const& s, ::std::string const& src, ::std::string const& dst, int maxCount);

MCNAPI ::std::string stringTrim(::std::string const& s);

MCNAPI ::std::string stringTrim(::std::string const& s, ::std::string const& chars);

MCNAPI ::std::string_view stringTrim(::std::string_view s, ::std::string_view chars);

MCNAPI bool toBool(::std::string const& input, bool& destination);

MCNAPI ::std::string toCamelCase(::std::string const& src, char delimiter);

MCNAPI ::std::string toHex(::std::string_view input);

MCNAPI ::Util::NumberConversionResult toIntWithMinMax(::std::string_view inputStr, int& destination, int min, int max);

#if !defined(LL_PLAT_A)
MCNAPI ::std::string toLower(char const* inString);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::string toLower(char const* const inString);
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::string toLower(::std::string_view inString);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::string toLower(::std::string_view const inString);
#endif

MCNAPI ::std::string toPascalCase(::std::string const& src, char delimiter);

MCNAPI ::std::string toStringWithPaddedZeroes(uint number, uchar digitCount);

#if !defined(LL_PLAT_A)
MCNAPI ::std::string toUpper(::std::string_view inString);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::string toUpper(::std::string_view const inString);
#endif

MCNAPI ::std::string utf8substring(::std::string const& str, int startIndex, int endIndex);

MCNAPI ::std::string base64_decode(::std::string const& encoded_string);

LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string base64_encode(uchar const* bytes_to_encode, uint64 in_len, bool pad);

MCNAPI ::std::string base64url_decode(::std::string encoded);

MCNAPI ::std::string base64url_encode(::std::string str);

#if !defined(LL_PLAT_S)
MCNAPI void _breakIntoWordsAndFindProfanity(
    ::std::string_view                                                                          str,
    ::std::vector<::std::pair<int, int>> const&                                                 originalStrIndexes,
    ::brstd::flat_set<char, ::std::less<char>, ::std::vector<char>> const&                      escapeChars,
    ::std::set<::std::pair<int, int>>&                                                          profanityLocations,
    ::std::unordered_map<::std::string, int, ::Util::string_hash, ::std::equal_to<void>> const& exactMap,
    ::std::unordered_set<::std::string, ::Util::string_hash, ::std::equal_to<void>> const&      containsSet
);

MCNAPI void _recordProfanityLocationInWord(
    ::std::string_view                                                                          word,
    ::std::vector<::std::pair<int, int>> const&                                                 originalStrIndexes,
    int                                                                                         start,
    int                                                                                         end,
    ::std::set<::std::pair<int, int>>&                                                          profanityLocations,
    ::std::unordered_map<::std::string, int, ::Util::string_hash, ::std::equal_to<void>> const& exactMap,
    ::std::unordered_set<::std::string, ::Util::string_hash, ::std::equal_to<void>> const&      containsSet
);

MCNAPI ::std::string filterProfanityFromString(
    ::std::string_view                                                                          inputStr,
    ::std::unordered_map<::std::string, int, ::Util::string_hash, ::std::equal_to<void>> const& profanityExactMap,
    ::std::unordered_set<::std::string, ::Util::string_hash, ::std::equal_to<void>> const&      profanityContainsSet
);

MCNAPI ::std::set<::std::pair<int, int>> findProfanityInString(
    ::std::string_view                                                                          inputStr,
    ::std::unordered_map<::std::string, int, ::Util::string_hash, ::std::equal_to<void>> const& exactMap,
    ::std::unordered_set<::std::string, ::Util::string_hash, ::std::equal_to<void>> const&      containsSet
);

MCNAPI ::std::string getActiveFormattingCodes(::std::string const& str);

MCNAPI ::std::string getFilesizeString(uint64 filesize);

MCNAPI ::std::string getFilesizeString(uint64 filesize, ::I18n& loc);

MCNAPI ::std::string getLocalizedStoreDisplayName(::std::string const& storeId);

MCNAPI ::std::string getPackDataDownloadProgressString(
    uint64 downloadedDataSize,
    uint64 totalDownloadDataSize,
    ::std::string (*getFileSizeString)(uint64)
);

MCNAPI ::std::string getVirtualCurrencyStringTTS(::std::string const& currency);
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::string getVirtualCurrencyStringTTS(uint amount);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::string getVirtualCurrencyStringTTS(uint const amount);
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::string toLocalizedString(float f, int precision);

MCNAPI int utf8lenNoColorCodes(::std::string_view str);

MCNAPI void loadGameVersion(::GameVersion& version, ::Json::Value const& versionNode);

MCNAPI uint64 countSplitAndDiscardEmpty(::std::string const& str, char delim);
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::string_view getNameWithoutNamespace(::std::string_view name);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::string_view getNameWithoutNamespace(::std::string_view const name);
#endif

#if !defined(LL_PLAT_S)
MCNAPI bool isValidPfid(::std::string const& inputStr);

MCNAPI ::std::string removeLeadingSpaces(::std::string const& str);

MCNAPI void replaceSingleUtf8CharacterWithAscii(::std::string& toChange, ::std::string const& toFind, char replacement);

MCNAPI ::std::string safeString(char const* text);

MCNAPI ::std::string toLocalizedString(
    float                f,
    int                  precision,
    ::std::string const& digitGroupSeparator,
    ::std::string const& decimalSeparator
);

MCNAPI bool toSafeNumber(::std::string const& str, uint& output);

MCNAPI bool toSafeNumber(::std::string const& str, uint64& output);

MCNAPI int utf8len(::std::string const& str);

MCNAPI ::std::vector<::std::string> utf8substringCharacters(::std::string const& str, int startIndex, int endIndex);
#endif

#if defined(LL_PLAT_A)
MCNAPI bool doesStringContainProfanity(
    ::std::string_view                                                                          str,
    ::std::unordered_map<::std::string, int, ::Util::string_hash, ::std::equal_to<void>> const& profanityExactMap,
    ::std::unordered_set<::std::string, ::Util::string_hash, ::std::equal_to<void>> const&      profanityContainsSet
);

MCNAPI ::std::string findLastColorCode(::std::string_view s, bool includeResetCode);

MCNAPI ::std::string getPackDownloadProgressString(uint64 downloadedPacks, uint64 packsToDownload);

MCNAPI uint nextHigherPow2(uint num);

MCNAPI void crashOnPurpose();

MCNAPI ::std::vector<::std::string> _getStringsFromViews(::std::vector<::std::string_view> const& views);

MCNAPI ::std::vector<::std::string_view> _splitAndDiscardEmpty(::std::string_view view, char delim);

MCNAPI int _splitInto(
    ::std::string const&                str,
    ::std::vector<::std::string> const& delims,
    bool                                includeDelimCharsInResult,
    ::std::vector<::std::string>*       result
);

MCNAPI char const* boolToString(bool value);

MCNAPI ::std::string& clearAndReturn(::std::string& s);

MCNAPI bool containsUnicodeChar(::std::string const& str);

MCNAPI ::std::string cp1252ToUTF8(::std::string const& content);

MCNAPI ::std::string cp437ToUTF8(::std::string_view content);

MCNAPI ::std::string
cpToUTF8(::std::unordered_map<uchar, ::std::string> const& codePageMap, ::std::string_view content);

MCNAPI uint64 createObfuscated64BitIntegerFromXboxLiveID(::std::string const& input);

MCNAPI void freeStringMemory(::std::string& toFree);

MCNAPI ::std::string getIsoTimestamp();

MCNAPI ::std::string_view getNamespace(::std::string_view const name);

MCNAPI uint hashCode(::std::string_view str);

MCNAPI uint hashCodeAsUtf16(::std::string_view sv);

MCNAPI bool isIntegral(::std::string const& str, bool allowPlusSign);

MCNAPI bool isNumber(::std::string const& str);

MCNAPI bool isStringEntirelyWhitespaceOrEmpty(::std::string const& str);

MCNAPI bool isValidUTF8(::std::string_view content);

MCNAPI void replaceUtf8CharactersWithAscii(
    ::std::string&                                         target,
    ::std::vector<::std::pair<::std::string, char>> const& translateMap
);

MCNAPI uint64 span_find(::std::string_view str, ::std::string_view text);

MCNAPI ::std::vector<::std::string> splitAndDiscardEmpty(
    ::std::string const&                str,
    ::std::vector<::std::string> const& delims,
    bool                                includeDelimCharsInResult
);

MCNAPI ::std::vector<::std::string>& splitString(::std::string_view s, char delim, ::std::vector<::std::string>& elems);

MCNAPI ::Bedrock::small_vector_base<::std::string_view>&
splitStringAsViews(::std::string_view s, char delim, ::Bedrock::small_vector_base<::std::string_view>& elems);

MCNAPI ::std::vector<::std::string_view>&
splitStringAsViews(::std::string_view s, char delim, ::std::vector<::std::string_view>& elems);

MCNAPI ::std::vector<::std::string_view> splitToViews(::std::string_view view, char delim);

MCNAPI bool stringIsInVector(::std::vector<::std::string> const& stringVector, ::std::string const& searchString);

MCNAPI ::std::string_view stringTrim(::std::string_view s);

MCNAPI ::std::string stringUTF16ToUTF8(::std::basic_string_view<wchar_t, ::std::char_traits<wchar_t>> const inputStr);

MCNAPI void stripBOM(::std::string& contents);

MCNAPI void toLowerInPlace(::std::string& str);

MCNAPI ::std::string toString(::std::string_view const inputStr);

MCNAPI void toUpperInPlace(::std::string& str);

MCNAPI ::std::wstring toWideString(::std::string_view const inputStr);

MCNAPI int utf8len(::std::string_view const str);

MCNAPI ::std::string vFormat(char const* format, __builtin_va_list args);

MCNAPI ::std::string base64_encode(::std::string const& str, bool pad);

MCNAPI bool is_base64(uchar c);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::unordered_map<uchar, ::std::string> const& CP1252_TO_UTF8();

MCNAPI ::std::unordered_map<uchar, ::std::string> const& CP437_TO_UTF8();

MCNAPI ::std::string const& EMPTY_GUID();

MCNAPI ::std::string const& EMPTY_STRING();

MCNAPI ::std::string const& HEX_CHARS();

MCNAPI ::std::string const& NEW_LINE();
// NOLINTEND

} // namespace Util
