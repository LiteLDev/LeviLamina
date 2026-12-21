#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/UUID.h"

struct ServerboundPackSettingChangePacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::UUID                                                              mPackId;
    ::std::string                                                            mSettingName;
    ::std::variant<float, bool, ::std::string, ::std::vector<::std::string>> mSettingValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ServerboundPackSettingChangePacketPayload(::ServerboundPackSettingChangePacketPayload const&);

    MCNAPI ~ServerboundPackSettingChangePacketPayload();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServerboundPackSettingChangePacketPayload() = default;

    ServerboundPackSettingChangePacketPayload(
        ::mce::UUID const&,
        ::std::string const&,
        ::std::variant<float, bool, ::std::string, ::std::vector<::std::string>>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ServerboundPackSettingChangePacketPayload& operator=(ServerboundPackSettingChangePacketPayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ServerboundPackSettingChangePacketPayload const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
