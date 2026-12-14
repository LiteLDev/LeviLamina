#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Level;
class PlayerListEntry;
namespace mce { class UUID; }
struct AutoCompleteInformation;
// clang-format on

namespace PlayerMention {

// functions
// NOLINTBEGIN
MCNAPI ::std::string autoCompletePlayerMention(
    ::std::string const&                                        text,
    ::std::unordered_map<::mce::UUID, ::PlayerListEntry> const& playerList,
    ::AutoCompleteInformation&                                  info
);

MCNAPI uint64 findMention(
    ::std::string const&                message,
    ::std::vector<::std::string> const& playerMentions,
    ::std::string&                      foundMention,
    uint64                              pos
);

MCNAPI ::std::unique_ptr<::AutoCompleteInformation>
getAutoCompletePlayerMentionOptions(::Level const* level, ::std::string const& text, uint cursorPositionUnsafe);

MCNAPI ::std::string highlightPlayerMention(
    ::std::string const& message,
    ::std::string const& playerName,
    ::std::string const& messageColor,
    ::std::string const& mentionColor
);
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::string const& ALL_PLAYERS_MENTION();
// NOLINTEND

} // namespace PlayerMention
