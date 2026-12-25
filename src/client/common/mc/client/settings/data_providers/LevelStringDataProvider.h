#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/settings/IDataProvider.h"
#include "mc/client/settings/IPropertyHandler.h"
#include "mc/client/settings/IStringDataProvider.h"
#include "mc/client/settings/IStringPropertyHandler.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class LevelDataWrapper;
// clang-format on

namespace Settings {

class LevelStringDataProvider : public ::Settings::IStringDataProvider {
public:
    // LevelStringDataProvider inner types define
#if defined(LL_PLAT_C)
    using SubscriptionConnector = ::std::function<::Bedrock::PubSub::Subscription(::std::function<void()>)>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::Settings::IStringPropertyHandler>                                    mDelegate;
    ::std::vector<::std::function<::Bedrock::PubSub::Subscription(::std::function<void()>)>> mSubscriptionConnectors;
    ::std::optional<::std::string>                                                           mCachedValue;
    ::Bedrock::PubSub::Subscription                                                          mLevelChangedSubscription;
    ::std::vector<::Bedrock::PubSub::Subscription>                                           mSubscriptions;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canModify() const /*override*/;

    virtual ::std::string getValue() const /*override*/;

    virtual void setValue(::std::string_view value) /*override*/;

    virtual void commitValue() /*override*/;

    virtual ~LevelStringDataProvider() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LevelStringDataProvider(
        ::std::function<::Bedrock::PubSub::Subscription(::std::function<void(::LevelDataWrapper&)>)>
            registerLevelChangeCallback,
        ::std::vector<::std::function<::Bedrock::PubSub::Subscription(::std::function<void()>)>> subscriptionConnectors,
        ::std::unique_ptr<::Settings::IStringPropertyHandler>                                    delegate
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelStringDataProvider();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::function<::Bedrock::PubSub::Subscription(::std::function<void(::LevelDataWrapper&)>)>
            registerLevelChangeCallback,
        ::std::vector<::std::function<::Bedrock::PubSub::Subscription(::std::function<void()>)>> subscriptionConnectors,
        ::std::unique_ptr<::Settings::IStringPropertyHandler>                                    delegate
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

    MCNAPI ::std::string $getValue() const;

    MCNAPI void $setValue(::std::string_view value);

    MCNAPI void $commitValue();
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
