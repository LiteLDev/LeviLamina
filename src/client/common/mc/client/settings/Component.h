#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/settings/ComponentState.h"
#include "mc/client/settings/SettingsType.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub { class Subscription; }
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
namespace Settings { template <typename T0> class NumberComponent; }
// clang-format on

namespace Settings {

template <typename T0>
class Component {
public:
    // Component inner types define
    using StateOverrideProvider = ::std::function<::Settings::ComponentState(T0 const&, ::Settings::ComponentState)>;

    using StringOverrideProvider = ::std::function<::std::optional<::std::string>(T0 const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                              mId;
    ::std::string                                              mName;
    ::Settings::SettingsType                                   mSettingsType;
    ::std::optional<::std::string>                             mDescription;
    ::std::function<::std::optional<::std::string>(T0 const&)> mNameOverrideProvider;
    ::std::function<::std::optional<::std::string>(T0 const&)> mDescriptionOverrideProvider;
    ::std::optional<::std::function<::Settings::ComponentState(T0 const&, ::Settings::ComponentState)>>
                                                                                           mStateOverrideProvider;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0> mSettingsChangedPublisher;
    ::std::vector<::Bedrock::PubSub::Subscription>                                         mSecondarySubscriptions;
    bool                                                                                   mIsPIIData;
    bool                                                                                   mCheckForNameOverrides;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Component();

    virtual ::Settings::ComponentState getState() const;

    virtual ::Settings::ComponentState getDefaultState() const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void
    addSubscription(::std::function<::Bedrock::PubSub::Subscription(::std::function<void()>)> connectCallback);

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription registerObserver(::std::function<void()> onSettingChangedCallback);
#endif

    MCNAPI Component(
        ::std::string_view             id,
        ::std::string_view             name,
        ::Settings::SettingsType       settingsType,
        ::std::optional<::std::string> description
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Component(::Settings::Component<T0> const&);

    Component(::Settings::Component<T0>&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Component();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Settings::ComponentState $getState() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string_view             id,
        ::std::string_view             name,
        ::Settings::SettingsType       settingsType,
        ::std::optional<::std::string> description
    );
    // NOLINTEND
};

} // namespace Settings
