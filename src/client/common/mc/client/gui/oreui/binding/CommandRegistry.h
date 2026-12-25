#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/client/gui/oreui/binding/interface/ICommandGroup.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/interface/IBindable.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace OreUI::Detail { class Binder; }
namespace OreUI::Detail { class ICommandGroup; }
namespace OreUI::Detail { class IInvocationStateTracker; }
// clang-format on

namespace OreUI::Detail {

class CommandRegistry : public ::OreUI::Detail::IBindable {
public:
    // CommandRegistry inner types declare
    // clang-format off
    class LiveCommands;
    // clang-format on

    // CommandRegistry inner types define
    class LiveCommands {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::unique_ptr<::OreUI::Detail::ICommandGroup>                  mCommands;
        ::std::reference_wrapper<::OreUI::Detail::IInvocationStateTracker> mTracker;
        ::Bedrock::PubSub::Subscription                                    mOnChangeToken;
        ::Bedrock::PubSub::Subscription                                    mOnRemoveToken;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~LiveCommands();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        LiveCommands(::OreUI::Detail::CommandRegistry::LiveCommands const&) = default;

        LiveCommands(::OreUI::Detail::CommandRegistry::LiveCommands&&) = default;

#if defined(LL_PLAT_C)
        LiveCommands(
            ::std::unique_ptr<::OreUI::Detail::ICommandGroup>,
            ::std::reference_wrapper<::OreUI::Detail::IInvocationStateTracker>
        );
#endif

#if defined(LL_PLAT_A)
        LiveCommands(
            ::std::unique_ptr<::OreUI::Detail::ICommandGroup>,
            ::std::reference_wrapper<::OreUI::Detail::IInvocationStateTracker> const
        );
#endif

#if defined(LL_PLAT_C)
        ~LiveCommands() = default;
#endif

        ::OreUI::Detail::CommandRegistry::LiveCommands&
        operator=(::OreUI::Detail::CommandRegistry::LiveCommands const&) = default;

        ::OreUI::Detail::CommandRegistry::LiveCommands&
        operator=(::OreUI::Detail::CommandRegistry::LiveCommands&&) = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        LiveCommands();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::reference_wrapper<::OreUI::Detail::IInvocationStateTracker>                  mTracker;
    ::std::reference_wrapper<::OreUI::Detail::Binder>                                   mBinder;
    ::std::unordered_map<::std::string, ::OreUI::Detail::CommandRegistry::LiveCommands> mCommands;
    ::std::unordered_map<::std::string, ::std::function<::std::unique_ptr<::OreUI::Detail::ICommandGroup>()>>
        mCommandTemplates;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void onReadyForBindings() /*override*/;

    virtual void onSuspend() /*override*/;

    virtual void onBindingsReleased() /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time) /*override*/;
#endif

    virtual ~CommandRegistry() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::OreUI::Detail::ICommandGroup*> getCommands() const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI void registerCommandTemplate(
        ::std::string                                                        name,
        ::std::function<::std::unique_ptr<::OreUI::Detail::ICommandGroup>()> constructor
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    CommandRegistry(::OreUI::Detail::Binder&, ::std::reference_wrapper<::OreUI::Detail::IInvocationStateTracker>);
#endif

#if defined(LL_PLAT_A)
    CommandRegistry(::OreUI::Detail::Binder&, ::std::reference_wrapper<::OreUI::Detail::IInvocationStateTracker> const);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CommandRegistry();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $onReadyForBindings();

    MCNAPI void $onSuspend();

    MCNAPI void $onBindingsReleased();

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI::Detail
