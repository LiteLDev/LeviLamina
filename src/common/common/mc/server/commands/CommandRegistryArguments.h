#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class PlayerListEntry;
namespace mce { class UUID; }
struct AutoCompleteInformation;
// clang-format on

struct CommandRegistryArguments {
public:
    // CommandRegistryArguments inner types define
    using AutoCompletePlayerList = ::std::string (*)(
        ::std::string const&,
        ::std::unordered_map<::mce::UUID, ::PlayerListEntry> const&,
        ::AutoCompleteInformation&
    );

public:
    // member variables
    // NOLINTBEGIN
    bool mIsEduMode;
    bool mIsCodeBuilderEnabled;
    ::std::string (*mAutoCompletePlayerMention)(
        ::std::string const&,
        ::std::unordered_map<::mce::UUID, ::PlayerListEntry> const&,
        ::AutoCompleteInformation&
    );
    // NOLINTEND
};
