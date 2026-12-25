#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/settings/IBooleanDataProvider.h"
#include "mc/client/settings/IBooleanPropertyHandler.h"
#include "mc/client/settings/IDataProvider.h"
#include "mc/client/settings/IPropertyHandler.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class LevelDataWrapper;
// clang-format on

namespace Settings {

class LevelBooleanDataProvider : public ::Settings::IBooleanDataProvider {
public:
    // LevelBooleanDataProvider inner types define
#if defined(LL_PLAT_C)
    using SubscriptionConnector = ::std::function<::Bedrock::PubSub::Subscription(::std::function<void()>)>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::Settings::IBooleanPropertyHandler>                                   mDelegate;
    ::std::vector<::std::function<::Bedrock::PubSub::Subscription(::std::function<void()>)>> mSubscriptionConnectors;
    ::Bedrock::PubSub::Subscription                                                          mLevelChangedSubscription;
    ::std::vector<::Bedrock::PubSub::Subscription>                                           mSubscriptions;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canModify() const /*override*/;

    virtual bool getValue() const /*override*/;

    virtual void setValue(bool value) /*override*/;

    virtual ~LevelBooleanDataProvider() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LevelBooleanDataProvider(
        ::std::function<::Bedrock::PubSub::Subscription(::std::function<void(::LevelDataWrapper&)>)>
            registerLevelChangeCallback,
        ::std::vector<::std::function<::Bedrock::PubSub::Subscription(::std::function<void()>)>> subscriptionConnectors,
        ::std::unique_ptr<::Settings::IBooleanPropertyHandler>                                   delegate
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelBooleanDataProvider();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::function<::Bedrock::PubSub::Subscription(::std::function<void(::LevelDataWrapper&)>)>
            registerLevelChangeCallback,
        ::std::vector<::std::function<::Bedrock::PubSub::Subscription(::std::function<void()>)>> subscriptionConnectors,
        ::std::unique_ptr<::Settings::IBooleanPropertyHandler>                                   delegate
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $canModify() const;

    MCNAPI bool $getValue() const;

    MCNAPI void $setValue(bool value);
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
