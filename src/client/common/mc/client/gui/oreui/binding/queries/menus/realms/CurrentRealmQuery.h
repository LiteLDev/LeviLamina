#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class GameDependencies; }
namespace Social { struct RealmWorldPublisherData; }
// clang-format on

namespace OreUI {

class CurrentRealmQuery : public ::OreUI::QueryBase<::OreUI::CurrentRealmQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<::std::optional<int64>, ::std::optional<int64>> mID;
    ::OreUI::Property<bool, bool>                                     mIsRealmOwner;
    ::Bedrock::PubSub::Subscription                                   mRealmIDChangedToken;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CurrentRealmQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CurrentRealmQuery(::OreUI::GameDependencies const& game, ::std::string xuid);

#if defined(LL_PLAT_C)
    MCNAPI void _clearRealmProperties();
#endif

    MCNAPI void _setRealmProperties(::Social::RealmWorldPublisherData const& realmData, ::std::string xuid);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CurrentRealmQuery();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::GameDependencies const& game, ::std::string xuid);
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
