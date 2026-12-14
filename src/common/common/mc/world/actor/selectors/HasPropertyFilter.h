#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/server/commands/CommandRationalRange.h"

struct HasPropertyFilter {
public:
    // HasPropertyFilter inner types define
    using OptionalValueVariant = ::std::optional<::std::variant<::CommandRationalRange, bool, ::std::string>>;

    using ValueVariant = ::std::variant<::CommandRationalRange, bool, ::std::string>;

public:
    // member variables
    // NOLINTBEGIN
    ::HashedString                                                               mPropertyName;
    bool                                                                         mInverted;
    ::std::optional<::std::variant<::CommandRationalRange, bool, ::std::string>> mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~HasPropertyFilter();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
