#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/facets/vanilla/PartyCommandError.h"

namespace OreUI {

template <typename T0>
struct CommandState {};

template <>
struct CommandState<::OreUI::PartyCommandError> {
public:
    // member variables
    // NOLINTBEGIN
    bool                                        mLoading;
    ::std::optional<::OreUI::PartyCommandError> mError;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void clearError();

    MCNAPI ::std::optional<::OreUI::PartyCommandError> getError() const;

    MCNAPI bool hasError() const;

    MCNAPI bool isLoading() const;
    // NOLINTEND
};

} // namespace OreUI
