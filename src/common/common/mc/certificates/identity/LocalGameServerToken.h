#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/NewType.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
struct RawGameServerToken;
#endif
// clang-format on

struct LocalGameServerToken : public ::NewType<::std::string> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    explicit LocalGameServerToken(::RawGameServerToken const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LocalGameServerToken();
    // NOLINTEND
};
