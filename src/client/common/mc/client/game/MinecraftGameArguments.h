#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class AppPlatform;
class IMinecraftEventing;
class IReconnectController;
class ServicesManager;
namespace Memory { class MemoryPageInfoSampler; }
namespace Social { class MultiplayerServiceManager; }
namespace Social { class UserManager; }
namespace World { class WorldSystem; }
namespace World { struct WorldSystemModuleGameDependencies; }
struct GameReconnector;
// clang-format on

struct MinecraftGameArguments {
public:
    // MinecraftGameArguments inner types define
    using CreateMemoryPageInfoSampler =
        ::brstd::move_only_function<::std::unique_ptr<::Memory::MemoryPageInfoSampler>()>;

    using CreateReconnectController =
        ::brstd::move_only_function<::std::shared_ptr<::IReconnectController>(::GameReconnector&&)>;

    using CreateUserManager = ::gsl::not_null<::std::function<::std::unique_ptr<::Social::UserManager>(
        ::Bedrock::NotNullNonOwnerPtr<::AppPlatform>,
        ::std::function<::Bedrock::NonOwnerPointer<::Social::MultiplayerServiceManager>()>,
        ::std::function<::Bedrock::NonOwnerPointer<::ServicesManager>()>
    )>>;

#if defined(LL_PLAT_C)
    using CreateWorldSystem = ::brstd::move_only_function<
        ::std::unique_ptr<::World::WorldSystem>(::World::WorldSystemModuleGameDependencies&&) const>;
#endif
#if defined(LL_PLAT_A)
    using CreateWorldSystem = ::brstd::move_only_function<
        ::std::unique_ptr<::World::WorldSystem>(::World::WorldSystemModuleGameDependencies&&) const>;
#endif

#if defined(LL_PLAT_C)
    using EventSender = ::brstd::move_only_function<void(::IMinecraftEventing&) const>;
#endif
#if defined(LL_PLAT_A)
    using EventSender = ::brstd::move_only_function<void(::IMinecraftEventing&) const>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                                       mUnk7e4614;
    ::ll::UntypedStorage<8, 8>                                        mUnkc0e635;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64>                    LL_PLATVAL_SC(mUnk2a730a, mUnk591285);
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64>                    LL_PLATVAL_SC(mUnkdc74c8, mUnk3b1ac8);
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64>                    mUnkd1ec8b;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64>                    mUnk1fdcf5;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(48, 64)> mUnk14ffeb;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~MinecraftGameArguments();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MinecraftGameArguments& operator=(MinecraftGameArguments const&);
    MinecraftGameArguments();
#endif

#if defined(LL_PLAT_A)
    MinecraftGameArguments& operator=(MinecraftGameArguments const&);
    MinecraftGameArguments();
    MinecraftGameArguments(MinecraftGameArguments const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
