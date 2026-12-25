#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/runtime/scripting/BaseError.h"
#include "mc/gametest/framework/GameTestErrorType.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ErrorBinding; }
namespace gametest { struct GameTestErrorContext; }
// clang-format on

namespace gametest {

struct GameTestError : public ::Scripting::BaseError {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnkece500;
    ::ll::UntypedStorage<8, 24> mUnk505443;
    ::ll::UntypedStorage<4, 32> mUnkabd87d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI GameTestError(
        ::gametest::GameTestErrorType type_,
        ::std::string const&          message_,
        ::std::vector<::std::string>  params_
    );

#if !defined(LL_PLAT_A)
    MCNAPI GameTestError(
        ::gametest::GameTestErrorType                     type_,
        ::std::string const&                              message_,
        ::std::vector<::std::string>                      params_,
        ::std::optional<::gametest::GameTestErrorContext> context_
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~GameTestError();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GameTestError(::gametest::GameTestErrorType, ::std::string const&);

#if defined(LL_PLAT_A)
    GameTestError(
        ::gametest::GameTestErrorType                     type_,
        ::std::string const&                              message_,
        ::std::vector<::std::string>                      params_,
        ::std::optional<::gametest::GameTestErrorContext> context_
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    GameTestError& operator=(GameTestError const&);
    GameTestError();
#endif

#if defined(LL_PLAT_A)
    GameTestError& operator=(GameTestError const&);
    GameTestError();
    GameTestError(GameTestError const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ErrorBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::gametest::GameTestErrorType type_,
        ::std::string const&          message_,
        ::std::vector<::std::string>  params_
    );

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::gametest::GameTestErrorType                     type_,
        ::std::string const&                              message_,
        ::std::vector<::std::string>                      params_,
        ::std::optional<::gametest::GameTestErrorContext> context_
    );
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

} // namespace gametest
