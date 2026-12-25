#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::Beta { struct ShiftTextureEntryData; }
// clang-format on

namespace SharedTypes::Beta {

struct ShiftTexturesDocument {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                         mFormatVersion;
    ::std::map<::std::string, ::SharedTypes::Beta::ShiftTextureEntryData> mShiftTextures;
    // NOLINTEND
};

} // namespace SharedTypes::Beta
