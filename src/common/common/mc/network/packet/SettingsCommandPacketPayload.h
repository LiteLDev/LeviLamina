#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SettingsCommandPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mCommandString;
    bool          mSuppressOutput;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SettingsCommandPacketPayload() = default;

    SettingsCommandPacketPayload(::std::string const&, bool);
    // NOLINTEND
};
