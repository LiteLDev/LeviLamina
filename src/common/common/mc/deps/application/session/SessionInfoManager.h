#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { class SessionInfo; }
namespace Bedrock::PubSub { template <typename T0> class Connector; }
// clang-format on

namespace Bedrock {

class SessionInfoManager : public ::Bedrock::EnableNonOwnerReferences,
                           public ::Bedrock::ImplBase<::Bedrock::SessionInfoManager> {
public:
    // SessionInfoManager inner types define
#if !defined(LL_PLAT_A)
    using UpdateSignature = void(
        ::Bedrock::NonOwnerPointer<::Bedrock::SessionInfoManager> const&,
        ::std::shared_ptr<::Bedrock::SessionInfo const> const&
    );
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void initialize() = 0;

    virtual void beginNewSession() = 0;

    virtual ::std::shared_ptr<::Bedrock::SessionInfo const> getCurrentSession() const = 0;

    virtual void __unk_vfn_3();

    virtual ::Bedrock::PubSub::Connector<void(
        ::Bedrock::NonOwnerPointer<::Bedrock::SessionInfoManager> const&,
        ::std::shared_ptr<::Bedrock::SessionInfo const> const&
    )>&
    onCurrentSessionChanged() = 0;

    virtual ::std::string serializeSession(::Bedrock::SessionInfo const& session) const = 0;

    virtual ::std::shared_ptr<::Bedrock::SessionInfo> deserializeSession(::std::string_view contents) const = 0;

#if defined(LL_PLAT_A)
    virtual ~SessionInfoManager() /*override*/ = default;
#endif
    // NOLINTEND
};

} // namespace Bedrock
