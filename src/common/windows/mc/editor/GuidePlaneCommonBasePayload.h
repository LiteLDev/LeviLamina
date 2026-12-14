#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace mce { class UUID; }
// clang-format on

namespace Editor::Network {

class GuidePlaneCommonBasePayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk57545c;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GuidePlaneCommonBasePayload() = default;

    explicit GuidePlaneCommonBasePayload(::mce::UUID const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GuidePlaneCommonBasePayload& operator=(GuidePlaneCommonBasePayload const&);
    // NOLINTEND
};

} // namespace Editor::Network
