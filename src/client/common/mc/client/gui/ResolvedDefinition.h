#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace UI::Resources { struct ResolvedControlData; }
namespace UI::Resources { struct ResolvedPropertyData; }
namespace UI::Resources { struct ResolvedTextureData; }
// clang-format on

namespace UI::Resources {

struct ResolvedDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                        identifier;
    ::std::vector<::UI::Resources::ResolvedControlData>  controlData;
    ::std::vector<::UI::Resources::ResolvedTextureData>  textureData;
    ::std::vector<::UI::Resources::ResolvedPropertyData> propertyData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ResolvedDefinition();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace UI::Resources
