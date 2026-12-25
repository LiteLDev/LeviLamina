#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/settings/IDataProvider.h"
#include "mc/client/settings/IOptionPropertyHandler.h"
#include "mc/client/settings/IOptionsDataProvider.h"
#include "mc/client/settings/IPropertyHandler.h"
#include "mc/client/settings/LocStringData.h"
#include "mc/client/settings/OptionData.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class LevelDataWrapper;
// clang-format on

namespace Settings {

class LevelOptionsDataProvider : public ::Settings::IOptionsDataProvider {
public:
    // LevelOptionsDataProvider inner types define
#if defined(LL_PLAT_C)
    using SubscriptionConnector = ::std::function<::Bedrock::PubSub::Subscription(::std::function<void()>)>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::Settings::IOptionPropertyHandler> mDelegate;
    ::std::optional<::std::variant<::std::string, ::std::function<::std::string()>, ::Settings::LocStringData>> mInfo;
    ::std::vector<::Settings::OptionData>                                                                       mValues;
    ::std::vector<::std::function<::Bedrock::PubSub::Subscription(::std::function<void()>)>> mSubscriptionConnectors;
    ::Bedrock::PubSub::Subscription                                                          mLevelChangedSubscription;
    ::std::vector<::Bedrock::PubSub::Subscription>                                           mSubscriptions;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canModify() const /*override*/;

    virtual ::gsl::span<::Settings::OptionData const> getOptions() const /*override*/;

    virtual int getValue() const /*override*/;

    virtual void setValue(int index) /*override*/;

    virtual ::std::optional<
        ::std::variant<::std::string, ::std::function<::std::string()>, ::Settings::LocStringData>> const&
    getInfo() const /*override*/;

    virtual ~LevelOptionsDataProvider() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LevelOptionsDataProvider(
        ::std::function<::Bedrock::PubSub::Subscription(::std::function<void(::LevelDataWrapper&)>)>
            registerLevelChangeCallback,
        ::std::vector<::std::function<::Bedrock::PubSub::Subscription(::std::function<void()>)>> subscriptionConnectors,
        ::std::unique_ptr<::Settings::IOptionPropertyHandler>                                    delegate
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelOptionsDataProvider();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::function<::Bedrock::PubSub::Subscription(::std::function<void(::LevelDataWrapper&)>)>
            registerLevelChangeCallback,
        ::std::vector<::std::function<::Bedrock::PubSub::Subscription(::std::function<void()>)>> subscriptionConnectors,
        ::std::unique_ptr<::Settings::IOptionPropertyHandler>                                    delegate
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

    MCNAPI ::gsl::span<::Settings::OptionData const> $getOptions() const;

    MCNAPI int $getValue() const;

    MCNAPI void $setValue(int index);

    MCNAPI ::std::optional<
        ::std::variant<::std::string, ::std::function<::std::string()>, ::Settings::LocStringData>> const&
    $getInfo() const;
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
