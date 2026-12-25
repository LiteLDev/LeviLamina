#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class IOptionRegistry;
namespace OreUI { class ClientDependencies; }
// clang-format on

namespace OreUI {

class XALEnvironmentQuery : public ::OreUI::QueryBase<::OreUI::XALEnvironmentQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::reference_wrapper<::IOptionRegistry>     mOptions;
    ::OreUI::Property<::std::string, ::std::string> mCurrentSandbox;
    ::OreUI::Property<::std::string, ::std::string> mTargetSandbox;
    ::OreUI::Property<bool, bool>                   mIsRetailSandbox;
    ::Bedrock::PubSub::Subscription                 mSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~XALEnvironmentQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit XALEnvironmentQuery(::OreUI::ClientDependencies const& client);

    MCNAPI void _refresh();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    XALEnvironmentQuery();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::ClientDependencies const& client);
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
