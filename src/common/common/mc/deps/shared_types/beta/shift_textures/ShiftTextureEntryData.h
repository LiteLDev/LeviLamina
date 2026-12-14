#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::Beta { struct ShiftPhaseData; }
// clang-format on

namespace SharedTypes::Beta {

struct ShiftTextureEntryData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                  mCollection;
    ::std::map<::std::string, ::SharedTypes::Beta::ShiftPhaseData> mTextures;
    // NOLINTEND
};

} // namespace SharedTypes::Beta
