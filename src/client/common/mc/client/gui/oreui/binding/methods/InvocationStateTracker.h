#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/IdType.h"
#include "mc/client/gui/oreui/binding/interface/IInvocationStateTracker.h"
#include "mc/client/gui/oreui/binding/interface/InvocationResult.h"
#include "mc/client/gui/oreui/binding/interface/InvocationState.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub { class Subscription; }
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
// clang-format on

namespace OreUI::Detail {

class InvocationStateTracker : public ::OreUI::Detail::IInvocationStateTracker {
public:
    // InvocationStateTracker inner types declare
    // clang-format off
    struct InvocationData;
    // clang-format on

    // InvocationStateTracker inner types define
    struct InvocationData {
    public:
        // member variables
        // NOLINTBEGIN
        ::OreUI::Detail::IInvocationStateTracker::InvocationInformation mInformation;
        bool                                                            mHasState;
        ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)>                  mOnChangePublisher;
        ::Bedrock::PubSub::
            Publisher<void(::OreUI::Detail::IdType const&), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>
                mOnRemovedPublisher;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::OreUI::Detail::IdType, ::OreUI::Detail::InvocationStateTracker::InvocationData> mStates;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~InvocationStateTracker() /*override*/;

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::OreUI::Detail::IdType const& id,
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )>                             observer
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription onRemove(
        ::OreUI::Detail::IdType const&                        id,
        ::std::function<void(::OreUI::Detail::IdType const&)> observer
    ) /*override*/;

    virtual void setState(
        ::OreUI::Detail::IdType const&                                         id,
        ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const& information
    ) /*override*/;

    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) /*override*/;

    virtual void remove(::OreUI::Detail::IdType const& id) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InvocationStateTracker() = default;

    InvocationStateTracker(::OreUI::Detail::InvocationStateTracker const&) = default;

    InvocationStateTracker(::OreUI::Detail::InvocationStateTracker&&) = default;

    ::OreUI::Detail::InvocationStateTracker& operator=(::OreUI::Detail::InvocationStateTracker const&) = default;

    ::OreUI::Detail::InvocationStateTracker& operator=(::OreUI::Detail::InvocationStateTracker&&) = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Bedrock::PubSub::Subscription $onChange(
        ::OreUI::Detail::IdType const& id,
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )>                             observer
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $onRemove(::OreUI::Detail::IdType const& id, ::std::function<void(::OreUI::Detail::IdType const&)> observer);

    MCNAPI void $setState(
        ::OreUI::Detail::IdType const&                                         id,
        ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const& information
    );

    MCNAPI void $setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    );

    MCNAPI void $remove(::OreUI::Detail::IdType const& id);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI::Detail
