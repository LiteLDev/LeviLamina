#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
class LegacyClientNetworkHandler;
class LevelRenderer;
class MinecraftCommands;
class PlayerReportHandler;
// clang-format on

struct ClientInstanceArguments {
public:
    // ClientInstanceArguments inner types declare
    // clang-format off
    struct CreateLegacyClientNetworkHandlerArguments;
    struct CreateLevelRendererArguments;
    // clang-format on

    // ClientInstanceArguments inner types define
#if defined(LL_PLAT_C)
    using CreateCommandsCallback = ::brstd::move_only_function<void(::MinecraftCommands&) const>;
#endif
#if defined(LL_PLAT_A)
    using CreateCommandsCallback = ::brstd::move_only_function<void(::MinecraftCommands&) const>;
#endif

#if defined(LL_PLAT_C)
    using CreateLevelRendererCallback = ::brstd::move_only_function<
        ::std::unique_ptr<::LevelRenderer>(::ClientInstanceArguments::CreateLevelRendererArguments&&) const>;
#endif
#if defined(LL_PLAT_A)
    using CreateLevelRendererCallback = ::brstd::move_only_function<
        ::std::unique_ptr<::LevelRenderer>(::ClientInstanceArguments::CreateLevelRendererArguments&&) const>;
#endif

#if defined(LL_PLAT_C)
    using CreateNetworkHandlerCallback = ::brstd::move_only_function<::std::unique_ptr<::LegacyClientNetworkHandler>(
        ::ClientInstanceArguments::CreateLegacyClientNetworkHandlerArguments&&
    ) const>;
#endif
#if defined(LL_PLAT_A)
    using CreateNetworkHandlerCallback = ::brstd::move_only_function<::std::unique_ptr<::LegacyClientNetworkHandler>(
        ::ClientInstanceArguments::CreateLegacyClientNetworkHandlerArguments&&
    ) const>;
#endif

    using CreatePlayerReportHandlerCallback =
        ::brstd::move_only_function<::std::shared_ptr<::PlayerReportHandler>(::IClientInstance&)>;

    struct CreateLegacyClientNetworkHandlerArguments {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>                     mUnkdc0969;
        ::ll::UntypedStorage<4, 4>                     mUnkde4795;
        ::ll::UntypedStorage<8, 8>                     mUnk4da3fd;
        ::ll::UntypedStorage<8, 8>                     mUnke1e56e;
        ::ll::UntypedStorage<8, 16>                    mUnkafd698;
        ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64> LL_PLATVAL_SC(mUnk4b588b, mUnk83daad);
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~CreateLegacyClientNetworkHandlerArguments();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        CreateLegacyClientNetworkHandlerArguments& operator=(CreateLegacyClientNetworkHandlerArguments const&);
        CreateLegacyClientNetworkHandlerArguments();
#endif

#if defined(LL_PLAT_A)
        CreateLegacyClientNetworkHandlerArguments& operator=(CreateLegacyClientNetworkHandlerArguments const&);
        CreateLegacyClientNetworkHandlerArguments();
        CreateLegacyClientNetworkHandlerArguments(CreateLegacyClientNetworkHandlerArguments const&);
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

    struct CreateLevelRendererArguments {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>  mUnk63b063;
        ::ll::UntypedStorage<8, 24> mUnk337a97;
        ::ll::UntypedStorage<8, 24> mUnk2b8011;
        ::ll::UntypedStorage<8, 8>  mUnkaf1d0c;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~CreateLevelRendererArguments();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        CreateLevelRendererArguments& operator=(CreateLevelRendererArguments const&);
        CreateLevelRendererArguments();
#endif

#if defined(LL_PLAT_A)
        CreateLevelRendererArguments& operator=(CreateLevelRendererArguments const&);
        CreateLevelRendererArguments();
        CreateLevelRendererArguments(CreateLevelRendererArguments const&);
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

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk83c82f;
    ::ll::UntypedStorage<8, 8>                     mUnk55091b;
    ::ll::UntypedStorage<8, 8>                     mUnk712708;
    ::ll::UntypedStorage<8, 24>                    mUnk3c0f15;
    ::ll::UntypedStorage<1, 1>                     mUnk186cae;
    ::ll::UntypedStorage<8, 8>                     mUnk9a2093;
    ::ll::UntypedStorage<8, 8>                     mUnk74620a;
    ::ll::UntypedStorage<8, 24>                    mUnk9978a1;
    ::ll::UntypedStorage<8, 24>                    mUnk48fe54;
    ::ll::UntypedStorage<8, 24>                    mUnkfaa8e0;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64> LL_PLATVAL_SC(mUnkd1190e, mUnk3f89cd);
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64> LL_PLATVAL_SC(mUnkf10f65, mUnkd8fc9e);
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64> LL_PLATVAL_SC(mUnk9be6ed, mUnkd04d0a);
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64> mUnk35b0b5;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ClientInstanceArguments();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ClientInstanceArguments& operator=(ClientInstanceArguments const&);
    ClientInstanceArguments();
#endif

#if defined(LL_PLAT_A)
    ClientInstanceArguments& operator=(ClientInstanceArguments const&);
    ClientInstanceArguments();
    ClientInstanceArguments(ClientInstanceArguments const&);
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
