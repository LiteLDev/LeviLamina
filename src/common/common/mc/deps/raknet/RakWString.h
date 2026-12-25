#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace RakNet { class RakString; }
// clang-format on

namespace RakNet {

class RakWString {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk37de96;
    ::ll::UntypedStorage<8, 8> mUnk89536d;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RakWString() = default;

    explicit RakWString(char const*);

    explicit RakWString(::RakNet::RakString const&);

    RakWString(::RakNet::RakWString const&) = default;

    explicit RakWString(wchar_t const*);

    ~RakWString() = default;

    ::RakNet::RakWString& operator=(::RakNet::RakWString const&) = default;
    // NOLINTEND
};

} // namespace RakNet
