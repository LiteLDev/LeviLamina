#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace absl {

class AlphaNum {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb96f40;
    ::ll::UntypedStorage<1, 32> mUnk9238d7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit AlphaNum(char const*);

    explicit AlphaNum(char);

    AlphaNum(::absl::AlphaNum const&) = default;

    explicit AlphaNum(::std::string_view);

    explicit AlphaNum(float);

    explicit AlphaNum(double);

    explicit AlphaNum(int);

    explicit AlphaNum(int64);

    explicit AlphaNum(uint);

    explicit AlphaNum(uint64);

    ::absl::AlphaNum& operator=(::absl::AlphaNum const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AlphaNum();
    // NOLINTEND
};

} // namespace absl
