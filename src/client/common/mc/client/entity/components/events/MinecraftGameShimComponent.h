#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IMinecraftGame;
struct ControllerIDtoClientMap;
// clang-format on

class MinecraftGameShimComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::IMinecraftGame*> mGame;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MinecraftGameShimComponent();

    virtual bool isInGame() const;

    virtual void requestLeaveGame(bool switchScreen, bool sync);

    virtual void quit(::std::string const& src, ::std::string const& reason);

    virtual ::Bedrock::NotNullNonOwnerPtr<::ControllerIDtoClientMap> retrieveCIDToClientMap() const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit MinecraftGameShimComponent(::gsl::not_null<::IMinecraftGame*> game);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MinecraftGameShimComponent() = default;

    MinecraftGameShimComponent(::MinecraftGameShimComponent&&) = default;

#if defined(LL_PLAT_C)
    explicit MinecraftGameShimComponent(::gsl::not_null<::IMinecraftGame*> game);
#endif

    ::MinecraftGameShimComponent& operator=(::MinecraftGameShimComponent&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinecraftGameShimComponent& operator=(MinecraftGameShimComponent const&);
    MinecraftGameShimComponent(MinecraftGameShimComponent const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::gsl::not_null<::IMinecraftGame*> game);
#endif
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
    MCNAPI bool $isInGame() const;

    MCNAPI void $requestLeaveGame(bool switchScreen, bool sync);

    MCNAPI void $quit(::std::string const& src, ::std::string const& reason);

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ControllerIDtoClientMap> $retrieveCIDToClientMap() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
