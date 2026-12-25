#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Identity {

struct HeadlessEduAuthParameters {
public:
    // HeadlessEduAuthParameters inner types declare
    // clang-format off
    struct Endpoints;
    // clang-format on

    // HeadlessEduAuthParameters inner types define
    using UrlBuilder = ::gsl::not_null<::std::string (*)()>;

    struct Endpoints {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk9508aa;
        ::ll::UntypedStorage<8, 8> mUnk27e271;
        ::ll::UntypedStorage<8, 8> mUnkca61fe;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Endpoints& operator=(Endpoints const&);
        Endpoints();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 104> mUnkdb09a5;
    ::ll::UntypedStorage<8, 24>  mUnkc0efc2;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HeadlessEduAuthParameters& operator=(HeadlessEduAuthParameters const&);
    HeadlessEduAuthParameters();
    // NOLINTEND
};

} // namespace Identity
