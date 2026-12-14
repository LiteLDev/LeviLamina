#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/intellisense_utils/MatcherOptions.h"

// auto generated forward declare list
// clang-format off
class Level;
class Player;
class PlayerListEntry;
namespace mce { class UUID; }
struct AutoCompleteInformation;
// clang-format on

namespace IntellisenseUtils {

// functions
// NOLINTBEGIN
MCNAPI bool addIfPartialMatch(
    ::std::string const&                partialMatch,
    ::std::string const&                fullSymbol,
    ::AutoCompleteInformation&          info,
    ::std::string const&                description,
    ::IntellisenseUtils::MatcherOptions matcherOptions,
    ::std::string const&                tabCompleteText
);

MCNAPI void autoCompleteAgentNames(
    ::std::string const&       partialMatch,
    ::Level const*             level,
    ::Player const*            originPlayer,
    bool                       canAccessOtherAgents,
    ::AutoCompleteInformation& info
);

MCNAPI void autoCompletePlayerNames(
    ::std::string const&                                        partialMatch,
    ::std::unordered_map<::mce::UUID, ::PlayerListEntry> const& playerList,
    ::AutoCompleteInformation&                                  info
);

MCNAPI ::std::string getQuoteWrappedText(::std::string const& text, ::std::string const& addlNonEscapedChars);

#if defined(LL_PLAT_A)
MCNAPI void sortAutoCompleteOptions(::std::string const& match, ::AutoCompleteInformation& info, uint cursorPosition);
#endif
// NOLINTEND

} // namespace IntellisenseUtils
