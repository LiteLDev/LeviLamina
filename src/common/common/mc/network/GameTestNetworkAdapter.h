#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/gametest/framework/IGameTestListener.h"

// auto generated forward declare list
// clang-format off
class Dimension;
class MinecraftGameTest;
class PacketSender;
namespace gametest { class BaseGameTestInstance; }
namespace gametest { struct TestParameters; }
// clang-format on

class GameTestNetworkAdapter : public ::ll::IndirectReturn<GameTestNetworkAdapter> {
public:
    // GameTestNetworkAdapter inner types declare
    // clang-format off
    class GameTestNetworkListener;
    // clang-format on

    // GameTestNetworkAdapter inner types define
    class GameTestNetworkListener : public ::gametest::IGameTestListener {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnke08b42;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual void onTestPassed(::gametest::BaseGameTestInstance& testInstance) /*override*/;

        virtual void onTestFailed(::gametest::BaseGameTestInstance& testInstance) /*override*/;

        virtual ~GameTestNetworkListener() /*override*/ = default;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit GameTestNetworkListener(::gsl::not_null<::PacketSender*>);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        GameTestNetworkListener& operator=(GameTestNetworkListener const&);
        GameTestNetworkListener();
        GameTestNetworkListener(GameTestNetworkListener const&);
        // NOLINTEND

    public:
        // virtual function thunks
        // NOLINTBEGIN
        MCNAPI void $onTestPassed(::gametest::BaseGameTestInstance& testInstance);

        MCNAPI void $onTestFailed(::gametest::BaseGameTestInstance& testInstance);
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk3dd81d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit GameTestNetworkAdapter(::MinecraftGameTest& gameTest);
#endif

    MCNAPI void rungametest(
        ::gsl::not_null<::PacketSender*>  packetSender,
        ::std::string const&              testName,
        ::Dimension&                      dimension,
        ::gametest::TestParameters const& params
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit GameTestNetworkAdapter(::MinecraftGameTest& gameTest);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameTestNetworkAdapter& operator=(GameTestNetworkAdapter const&);
    GameTestNetworkAdapter();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::MinecraftGameTest& gameTest);
#endif
    // NOLINTEND
};
