#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/settings/ComponentState.h"
#include "mc/client/settings/SettingsType.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub { class Subscription; }
namespace Settings { class ActionComponent; }
namespace Settings { class BannerComponent; }
namespace Settings { class BooleanComponent; }
namespace Settings { class GroupInfoComponent; }
namespace Settings { class OptionComponent; }
namespace Settings { class StringComponent; }
namespace Settings { class TextComponent; }
// clang-format on

namespace Settings {

template <typename T0>
class Component {};

template <>
class Component<::Settings::ActionComponent> {
public:
    // Component<Settings::ActionComponent> inner types define
    using StateOverrideProvider =
        ::std::function<::Settings::ComponentState(::Settings::ActionComponent const&, ::Settings::ComponentState)>;

    using StringOverrideProvider = ::std::function<::std::optional<::std::string>(::Settings::ActionComponent const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                       mId;
    ::std::string                                                                       mName;
    ::Settings::SettingsType                                                            mSettingsType;
    ::std::optional<::std::string>                                                      mDescription;
    ::std::function<::std::optional<::std::string>(::Settings::ActionComponent const&)> mNameOverrideProvider;
    ::std::function<::std::optional<::std::string>(::Settings::ActionComponent const&)> mDescriptionOverrideProvider;
    ::std::optional<
        ::std::function<::Settings::ComponentState(::Settings::ActionComponent const&, ::Settings::ComponentState)>>
                                                    mStateOverrideProvider;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(88, 128)> mSettingsChangedPublisher;
    ::std::vector<::Bedrock::PubSub::Subscription>  mSecondarySubscriptions;
    bool                                            mIsPIIData;
    bool                                            mCheckForNameOverrides;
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
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Component(::Settings::Component<::Settings::ActionComponent> const&);

    Component(::Settings::Component<::Settings::ActionComponent>&&);

    Component(::std::string_view, ::std::string_view, ::Settings::SettingsType, ::std::optional<::std::string>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Component();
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
    MCNAPI ::Settings::ComponentState $getState() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class Component<::Settings::BannerComponent> {
public:
    // Component<Settings::BannerComponent> inner types define
    using StateOverrideProvider =
        ::std::function<::Settings::ComponentState(::Settings::BannerComponent const&, ::Settings::ComponentState)>;

    using StringOverrideProvider = ::std::function<::std::optional<::std::string>(::Settings::BannerComponent const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                       mId;
    ::std::string                                                                       mName;
    ::Settings::SettingsType                                                            mSettingsType;
    ::std::optional<::std::string>                                                      mDescription;
    ::std::function<::std::optional<::std::string>(::Settings::BannerComponent const&)> mNameOverrideProvider;
    ::std::function<::std::optional<::std::string>(::Settings::BannerComponent const&)> mDescriptionOverrideProvider;
    ::std::optional<
        ::std::function<::Settings::ComponentState(::Settings::BannerComponent const&, ::Settings::ComponentState)>>
                                                    mStateOverrideProvider;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(88, 128)> mSettingsChangedPublisher;
    ::std::vector<::Bedrock::PubSub::Subscription>  mSecondarySubscriptions;
    bool                                            mIsPIIData;
    bool                                            mCheckForNameOverrides;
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
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Component(::Settings::Component<::Settings::BannerComponent> const&);

    Component(::Settings::Component<::Settings::BannerComponent>&&);

    Component(::std::string_view, ::std::string_view, ::Settings::SettingsType, ::std::optional<::std::string>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Component();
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
    MCNAPI ::Settings::ComponentState $getState() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class Component<::Settings::BooleanComponent> {
public:
    // Component<Settings::BooleanComponent> inner types define
    using StateOverrideProvider =
        ::std::function<::Settings::ComponentState(::Settings::BooleanComponent const&, ::Settings::ComponentState)>;

    using StringOverrideProvider = ::std::function<::std::optional<::std::string>(::Settings::BooleanComponent const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                        mId;
    ::std::string                                                                        mName;
    ::Settings::SettingsType                                                             mSettingsType;
    ::std::optional<::std::string>                                                       mDescription;
    ::std::function<::std::optional<::std::string>(::Settings::BooleanComponent const&)> mNameOverrideProvider;
    ::std::function<::std::optional<::std::string>(::Settings::BooleanComponent const&)> mDescriptionOverrideProvider;
    ::std::optional<
        ::std::function<::Settings::ComponentState(::Settings::BooleanComponent const&, ::Settings::ComponentState)>>
                                                    mStateOverrideProvider;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(88, 128)> mSettingsChangedPublisher;
    ::std::vector<::Bedrock::PubSub::Subscription>  mSecondarySubscriptions;
    bool                                            mIsPIIData;
    bool                                            mCheckForNameOverrides;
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
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Component(::Settings::Component<::Settings::BooleanComponent> const&);

    Component(::Settings::Component<::Settings::BooleanComponent>&&);

    Component(::std::string_view, ::std::string_view, ::Settings::SettingsType, ::std::optional<::std::string>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Component();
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
    MCNAPI ::Settings::ComponentState $getState() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class Component<::Settings::GroupInfoComponent> {
public:
    // Component<Settings::GroupInfoComponent> inner types define
    using StateOverrideProvider =
        ::std::function<::Settings::ComponentState(::Settings::GroupInfoComponent const&, ::Settings::ComponentState)>;

    using StringOverrideProvider =
        ::std::function<::std::optional<::std::string>(::Settings::GroupInfoComponent const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                          mId;
    ::std::string                                                                          mName;
    ::Settings::SettingsType                                                               mSettingsType;
    ::std::optional<::std::string>                                                         mDescription;
    ::std::function<::std::optional<::std::string>(::Settings::GroupInfoComponent const&)> mNameOverrideProvider;
    ::std::function<::std::optional<::std::string>(::Settings::GroupInfoComponent const&)> mDescriptionOverrideProvider;
    ::std::optional<
        ::std::function<::Settings::ComponentState(::Settings::GroupInfoComponent const&, ::Settings::ComponentState)>>
                                                    mStateOverrideProvider;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(88, 128)> mSettingsChangedPublisher;
    ::std::vector<::Bedrock::PubSub::Subscription>  mSecondarySubscriptions;
    bool                                            mIsPIIData;
    bool                                            mCheckForNameOverrides;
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
    MCNAPI Component(
        ::std::string_view             id,
        ::std::string_view             name,
        ::Settings::SettingsType       settingsType,
        ::std::optional<::std::string> description
    );

    MCNAPI void
    addSubscription(::std::function<::Bedrock::PubSub::Subscription(::std::function<void()>)> connectCallback);

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription registerObserver(::std::function<void()> onSettingChangedCallback);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Component(::Settings::Component<::Settings::GroupInfoComponent> const&);

    Component(::Settings::Component<::Settings::GroupInfoComponent>&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Component();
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
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class Component<::Settings::OptionComponent> {
public:
    // Component<Settings::OptionComponent> inner types define
    using StateOverrideProvider =
        ::std::function<::Settings::ComponentState(::Settings::OptionComponent const&, ::Settings::ComponentState)>;

    using StringOverrideProvider = ::std::function<::std::optional<::std::string>(::Settings::OptionComponent const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                       mId;
    ::std::string                                                                       mName;
    ::Settings::SettingsType                                                            mSettingsType;
    ::std::optional<::std::string>                                                      mDescription;
    ::std::function<::std::optional<::std::string>(::Settings::OptionComponent const&)> mNameOverrideProvider;
    ::std::function<::std::optional<::std::string>(::Settings::OptionComponent const&)> mDescriptionOverrideProvider;
    ::std::optional<
        ::std::function<::Settings::ComponentState(::Settings::OptionComponent const&, ::Settings::ComponentState)>>
                                                    mStateOverrideProvider;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(88, 128)> mSettingsChangedPublisher;
    ::std::vector<::Bedrock::PubSub::Subscription>  mSecondarySubscriptions;
    bool                                            mIsPIIData;
    bool                                            mCheckForNameOverrides;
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
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Component(::Settings::Component<::Settings::OptionComponent> const&);

    Component(::Settings::Component<::Settings::OptionComponent>&&);

    Component(::std::string_view, ::std::string_view, ::Settings::SettingsType, ::std::optional<::std::string>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Component();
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
    MCNAPI ::Settings::ComponentState $getState() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class Component<::Settings::StringComponent> {
public:
    // Component<Settings::StringComponent> inner types define
    using StateOverrideProvider =
        ::std::function<::Settings::ComponentState(::Settings::StringComponent const&, ::Settings::ComponentState)>;

    using StringOverrideProvider = ::std::function<::std::optional<::std::string>(::Settings::StringComponent const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                       mId;
    ::std::string                                                                       mName;
    ::Settings::SettingsType                                                            mSettingsType;
    ::std::optional<::std::string>                                                      mDescription;
    ::std::function<::std::optional<::std::string>(::Settings::StringComponent const&)> mNameOverrideProvider;
    ::std::function<::std::optional<::std::string>(::Settings::StringComponent const&)> mDescriptionOverrideProvider;
    ::std::optional<
        ::std::function<::Settings::ComponentState(::Settings::StringComponent const&, ::Settings::ComponentState)>>
                                                    mStateOverrideProvider;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(88, 128)> mSettingsChangedPublisher;
    ::std::vector<::Bedrock::PubSub::Subscription>  mSecondarySubscriptions;
    bool                                            mIsPIIData;
    bool                                            mCheckForNameOverrides;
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
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Component(::Settings::Component<::Settings::StringComponent> const&);

    Component(::Settings::Component<::Settings::StringComponent>&&);

    Component(::std::string_view, ::std::string_view, ::Settings::SettingsType, ::std::optional<::std::string>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Component();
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
    MCNAPI ::Settings::ComponentState $getState() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class Component<::Settings::TextComponent> {
public:
    // Component<Settings::TextComponent> inner types define
    using StateOverrideProvider =
        ::std::function<::Settings::ComponentState(::Settings::TextComponent const&, ::Settings::ComponentState)>;

    using StringOverrideProvider = ::std::function<::std::optional<::std::string>(::Settings::TextComponent const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                     mId;
    ::std::string                                                                     mName;
    ::Settings::SettingsType                                                          mSettingsType;
    ::std::optional<::std::string>                                                    mDescription;
    ::std::function<::std::optional<::std::string>(::Settings::TextComponent const&)> mNameOverrideProvider;
    ::std::function<::std::optional<::std::string>(::Settings::TextComponent const&)> mDescriptionOverrideProvider;
    ::std::optional<
        ::std::function<::Settings::ComponentState(::Settings::TextComponent const&, ::Settings::ComponentState)>>
                                                    mStateOverrideProvider;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(88, 128)> mSettingsChangedPublisher;
    ::std::vector<::Bedrock::PubSub::Subscription>  mSecondarySubscriptions;
    bool                                            mIsPIIData;
    bool                                            mCheckForNameOverrides;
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
    MCNAPI Component(
        ::std::string_view             id,
        ::std::string_view             name,
        ::Settings::SettingsType       settingsType,
        ::std::optional<::std::string> description
    );

    MCNAPI void
    addSubscription(::std::function<::Bedrock::PubSub::Subscription(::std::function<void()>)> connectCallback);

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription registerObserver(::std::function<void()> onSettingChangedCallback);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Component(::Settings::Component<::Settings::TextComponent> const&);

    Component(::Settings::Component<::Settings::TextComponent>&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Component();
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
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Settings
