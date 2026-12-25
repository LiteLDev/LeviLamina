#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/resources/resource_pack_copy_utils/IEntitlementCheck.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class ContentIdentity;
class IEntitlementManager;
// clang-format on

class EntitlementCheck : public ::ResourcePackCopyUtils::IEntitlementCheck {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager> mEntitlementManager;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isValid(::ContentIdentity const& identity) const /*override*/;

    virtual ~EntitlementCheck() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit EntitlementCheck(::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EntitlementCheck();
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
    MCNAPI bool $isValid(::ContentIdentity const& identity) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
