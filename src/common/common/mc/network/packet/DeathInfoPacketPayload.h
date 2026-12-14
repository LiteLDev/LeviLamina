#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
template <typename T0, typename T1> struct TypeWrapper;
// clang-format on

struct DeathInfoPacketPayload {
public:
    // DeathInfoPacketPayload inner types declare
    // clang-format off
    struct TagDeathCauseMessageType;
    // clang-format on

    // DeathInfoPacketPayload inner types define
    using DeathCauseMessageType = ::TypeWrapper<
        ::std::pair<::std::string, ::std::vector<::std::string>>,
        ::DeathInfoPacketPayload::TagDeathCauseMessageType>;

    struct TagDeathCauseMessageType {};

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(56, 48)> mDeathCauseMessage;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~DeathInfoPacketPayload();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DeathInfoPacketPayload() = default;

    explicit DeathInfoPacketPayload(
        ::TypeWrapper<
            ::std::pair<::std::string, ::std::vector<::std::string>>,
            ::DeathInfoPacketPayload::TagDeathCauseMessageType> const&
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
