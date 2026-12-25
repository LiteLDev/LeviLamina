#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace UI::Resources { struct ResolvedPropertyData; }
namespace UI::Resources { struct ResolvedTextureData; }
// clang-format on

namespace UI::Resources {

struct ResolvedControlData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                        conrolName;
    ::std::vector<::UI::Resources::ResolvedTextureData>  textures;
    ::std::vector<::UI::Resources::ResolvedPropertyData> proeprties;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ResolvedControlData();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace UI::Resources
