#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/interface/InvocationResult.h"
#include "mc/client/gui/oreui/binding/interface/InvocationState.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub { class Subscription; }
namespace OreUI::Detail { class IdType; }
// clang-format on

namespace OreUI::Detail {

class IInvocationStateTracker {
public:
    // IInvocationStateTracker inner types declare
    // clang-format off
    struct InvocationInformation;
    // clang-format on

    // IInvocationStateTracker inner types define
#if defined(LL_PLAT_C)
    using OnChange =
        void(::OreUI::Detail::IdType const&, ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&);

    using OnRemoved = void(::OreUI::Detail::IdType const&);
#endif

    struct InvocationInformation {
    public:
        // member variables
        // NOLINTBEGIN
        ::OreUI::InvocationState  mState;
        ::OreUI::InvocationResult mResult;
        uchar                     mProgress;
        uint                      mInvocationCount;
        ::std::optional<int>      mError;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        InvocationInformation() = default;

#if defined(LL_PLAT_C)
        InvocationInformation(::OreUI::InvocationState, ::OreUI::InvocationResult, uchar, ::std::optional<int>, uint);
#endif

#if defined(LL_PLAT_A)
        InvocationInformation(
            ::OreUI::InvocationState const,
            ::OreUI::InvocationResult const,
            uchar const,
            ::std::optional<int> const,
            uint const
        );
#endif

        InvocationInformation(::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&) = default;

        InvocationInformation(::OreUI::Detail::IInvocationStateTracker::InvocationInformation&&) = default;

        ~InvocationInformation() = default;

        ::OreUI::Detail::IInvocationStateTracker::InvocationInformation&
        operator=(::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&) = default;

        ::OreUI::Detail::IInvocationStateTracker::InvocationInformation&
        operator=(::OreUI::Detail::IInvocationStateTracker::InvocationInformation&&) = default;
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IInvocationStateTracker() = default;

    virtual ::Bedrock::PubSub::Subscription onChange(
        ::OreUI::Detail::IdType const& id,
        ::std::function<void(
            ::OreUI::Detail::IdType const&,
            ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const&
        )>                             observer
    ) = 0;

    virtual ::Bedrock::PubSub::Subscription
    onRemove(::OreUI::Detail::IdType const& id, ::std::function<void(::OreUI::Detail::IdType const&)> observer) = 0;

    virtual void setState(
        ::OreUI::Detail::IdType const&                                         id,
        ::OreUI::Detail::IInvocationStateTracker::InvocationInformation const& information
    ) = 0;

    virtual void setState(
        ::OreUI::Detail::IdType const& id,
        ::OreUI::InvocationState       state,
        ::OreUI::InvocationResult      result,
        uchar                          progress,
        ::std::optional<int>           error
    ) = 0;

    virtual void remove(::OreUI::Detail::IdType const& id) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IInvocationStateTracker() = default;

    IInvocationStateTracker(::OreUI::Detail::IInvocationStateTracker const&) = default;

    IInvocationStateTracker(::OreUI::Detail::IInvocationStateTracker&&) = default;

    ::OreUI::Detail::IInvocationStateTracker& operator=(::OreUI::Detail::IInvocationStateTracker const&) = default;

    ::OreUI::Detail::IInvocationStateTracker& operator=(::OreUI::Detail::IInvocationStateTracker&&) = default;
    // NOLINTEND
};

} // namespace OreUI::Detail
