#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
class IGameplayUserManagerConnector;
class ServerPlayer;
namespace ScriptModuleMinecraftServerUI { class ScriptObservableBoolean; }
namespace ScriptModuleMinecraftServerUI { class ScriptObservableNumber; }
namespace ScriptModuleMinecraftServerUI { class ScriptObservableString; }
namespace ScriptModuleMinecraftServerUI { class ScriptObservableUIRawMessage; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
#if !defined(LL_PLAT_A)
struct ActorUniqueID;
#endif
// clang-format on

namespace ScriptModuleMinecraftServerUI {

class ScriptObservableDataStoreBinding {
public:
    // ScriptObservableDataStoreBinding inner types declare
    // clang-format off
    struct Subscription;
    // clang-format on

    // ScriptObservableDataStoreBinding inner types define
    using AnyObservable = ::std::variant<
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableString>,
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableNumber>,
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableBoolean>,
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableUIRawMessage>>;

#if !defined(LL_PLAT_A)
    using PlayerKey = ::ActorUniqueID;
#endif

    struct Subscription {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 40> mUnk9b6cb8;
        ::ll::UntypedStorage<8, 16> mUnk815bd1;
        ::ll::UntypedStorage<8, 16> mUnk2b1ced;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~Subscription();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Subscription& operator=(Subscription const&);
        Subscription();
        Subscription(Subscription const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnk5f59d5;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk507a85;
    ::ll::UntypedStorage<8, 16>                    mUnk1d6e36;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk97c261;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    ScriptObservableDataStoreBinding(::IGameplayUserManagerConnector& userManagerConnector, ::ServerPlayer& player);

#if !defined(LL_PLAT_A)
    MCNAPI ~ScriptObservableDataStoreBinding();
#endif

    MCNAPI void _onGameplayUserRemoved(::EntityContext& entity);

    MCNAPI void bindObservable(
        ::std::string const& property,
        ::std::string const& path,
        ::std::variant<
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableString>,
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableNumber>,
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableBoolean>,
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptObservableUIRawMessage>> binding
    );

    MCNAPI void unbindAll();

#if !defined(LL_PLAT_A)
    MCNAPI void unbindObservable(::std::string const& property, ::std::string const& path);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptObservableDataStoreBinding(::ScriptModuleMinecraftServerUI::ScriptObservableDataStoreBinding const&) =
        default;

    ScriptObservableDataStoreBinding(::ScriptModuleMinecraftServerUI::ScriptObservableDataStoreBinding&&) = default;

    ::ScriptModuleMinecraftServerUI::ScriptObservableDataStoreBinding&
    operator=(::ScriptModuleMinecraftServerUI::ScriptObservableDataStoreBinding const&) = default;

    ::ScriptModuleMinecraftServerUI::ScriptObservableDataStoreBinding&
    operator=(::ScriptModuleMinecraftServerUI::ScriptObservableDataStoreBinding&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptObservableDataStoreBinding();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::IGameplayUserManagerConnector& userManagerConnector, ::ServerPlayer& player);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftServerUI
