#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"

struct ItemTag : public ::HashedString {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    ItemTag() = default;

    explicit ItemTag(char const* str);

    explicit ItemTag(::HashedString const& rhs);

    explicit ItemTag(::HashedString&&);

    explicit ItemTag(::std::string const& str);

    ItemTag(::ItemTag const&) = default;

    ItemTag(::ItemTag&&) = default;

    ItemTag(uint64 hash, char const* str);

    ItemTag(uint64, ::std::string);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ItemTag& operator=(ItemTag const&);
    // NOLINTEND
};
