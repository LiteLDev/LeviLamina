#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/settings/IActionDataProvider.h"
#include "mc/client/settings/IDataProvider.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/input/InputMode.h"

// auto generated forward declare list
// clang-format off
class IOptionRegistry;
class RemappingLayout;
namespace Settings { class Eventing; }
namespace Settings::RegistryBuilder { class IBuilderContext; }
// clang-format on

namespace Settings {

class RebindActionDataProvider : public ::Settings::IActionDataProvider {
public:
    // member variables
    // NOLINTBEGIN
    uint64                                        mIndex;
    ::InputMode                                   mInputMode;
    ::RemappingLayout&                            mLayout;
    ::IOptionRegistry&                            mOptions;
    ::Settings::Eventing&                         mEventing;
    ::Settings::RegistryBuilder::IBuilderContext& mContext;
    ::Bedrock::PubSub::Subscription               mRawInputEventSubscription;
    ::Bedrock::PubSub::Subscription               mKeyboardTypeChangedSubscription;
    ::Bedrock::PubSub::Subscription               mKeyChangedSubscription;
    bool                                          mIsDirty;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool flush() /*override*/;

    virtual bool canModify() const /*override*/;

    virtual ~RebindActionDataProvider() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RebindActionDataProvider(uint64, ::InputMode, ::RemappingLayout&, ::Settings::RegistryBuilder::IBuilderContext&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RebindActionDataProvider& operator=(RebindActionDataProvider const&);
    RebindActionDataProvider();
    RebindActionDataProvider(RebindActionDataProvider const&);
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
    MCNAPI bool $flush();

    MCNAPI bool $canModify() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Settings
