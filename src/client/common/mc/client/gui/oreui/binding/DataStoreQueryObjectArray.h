#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::DDUI { class DataStoreSyncClient; }
namespace GameplayUI { class DataDrivenScreenAPI; }
namespace OreUI { class ClientDependencies; }
namespace OreUI { class GameDependencies; }
// clang-format on

namespace OreUI {

class DataStoreQueryObjectArray : public ::OreUI::QueryBase<::OreUI::DataStoreQueryObjectArray> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::PubSub::Subscription                                                   mSubscription;
    ::Bedrock::PubSub::Subscription                                                   mScreenAPISubscription;
    ::OreUI::Property<::std::optional<::std::string>, ::std::optional<::std::string>> mValue;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DataStoreQueryObjectArray() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DataStoreQueryObjectArray(
        ::Bedrock::DDUI::DataStoreSyncClient*,
        ::std::string,
        ::std::string,
        ::std::string,
        ::GameplayUI::DataDrivenScreenAPI*
    );

    DataStoreQueryObjectArray(
        ::OreUI::GameDependencies const&,
        ::OreUI::ClientDependencies const&,
        ::std::string,
        ::std::string,
        ::std::string
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataStoreQueryObjectArray();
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
