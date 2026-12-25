#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class ClientDependencies; }
namespace OreUI { class GameDependencies; }
// clang-format on

namespace OreUI {

class StaticFeatureFlagQuery : public ::OreUI::QueryBase<::OreUI::StaticFeatureFlagQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<bool, bool> mEnabled;
    ::std::vector<::std::string>  mFlags;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StaticFeatureFlagQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI StaticFeatureFlagQuery(
        ::OreUI::ClientDependencies const& client,
        ::OreUI::GameDependencies const&   game,
        ::std::string const&               flag
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StaticFeatureFlagQuery();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::OreUI::ClientDependencies const& client,
        ::OreUI::GameDependencies const&   game,
        ::std::string const&               flag
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

} // namespace OreUI
