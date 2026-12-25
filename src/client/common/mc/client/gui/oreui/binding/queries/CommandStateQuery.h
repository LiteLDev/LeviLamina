#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/interface/InvocationResult.h"
#include "mc/client/gui/oreui/binding/interface/InvocationState.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace OreUI::Detail { class IdType; }
namespace OreUI::Detail { class InvocationStateTracker; }
// clang-format on

namespace OreUI {

class CommandStateQuery : public ::OreUI::QueryBase<::OreUI::CommandStateQuery> {
public:
    // CommandStateQuery inner types define
#if defined(LL_PLAT_C)
    using Base = ::OreUI::QueryBase<::OreUI::CommandStateQuery>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<::OreUI::InvocationState, ::OreUI::InvocationState>   mState;
    ::OreUI::Property<::OreUI::InvocationResult, ::OreUI::InvocationResult> mResult;
    ::OreUI::Property<uchar, uchar>                                         mProgress;
    ::OreUI::Property<uint, uint>                                           mInvocationCount;
    ::OreUI::Property<::std::optional<int>, ::std::optional<int>>           mError;
    ::Bedrock::PubSub::Subscription                                         mChangeToken;
    ::Bedrock::PubSub::Subscription                                         mRemoveToken;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandStateQuery() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CommandStateQuery(::OreUI::Detail::InvocationStateTracker& tracker, ::OreUI::Detail::IdType const& id);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CommandStateQuery();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::Detail::InvocationStateTracker& tracker, ::OreUI::Detail::IdType const& id);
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
