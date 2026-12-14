#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/gametest/BaseGameTestFunction.h"

// auto generated forward declare list
// clang-format off
namespace gametest { class BaseGameTestHelper; }
namespace gametest { class IGameTestFunctionContext; }
namespace gametest { class IGameTestFunctionRunResult; }
namespace gametest { struct GameTestError; }
// clang-format on

class NativeGameTestFunction : public ::gametest::BaseGameTestFunction {
public:
    // NativeGameTestFunction inner types define
    using FnType = ::std::function<::std::optional<::gametest::GameTestError>(::gametest::BaseGameTestHelper&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 64> mUnk7d8a68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::unique_ptr<::gametest::IGameTestFunctionContext> createContext(::gametest::BaseGameTestHelper&) const
        /*override*/;

    virtual ::std::unique_ptr<::gametest::IGameTestFunctionRunResult>
    run(::gametest::BaseGameTestHelper&, ::gametest::IGameTestFunctionContext&) const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NativeGameTestFunction(
        ::std::string,
        ::std::string,
        ::std::string,
        int,
        int,
        int,
        bool,
        bool,
        ::std::vector<::std::string>,
        ::std::function<::std::optional<::gametest::GameTestError>(::gametest::BaseGameTestHelper&)>
    );

    NativeGameTestFunction(
        ::std::string,
        ::std::string,
        ::std::string,
        int,
        int,
        int,
        bool,
        bool,
        int,
        int,
        ::std::vector<::std::string>,
        ::std::function<::std::optional<::gametest::GameTestError>(::gametest::BaseGameTestHelper&)>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NativeGameTestFunction& operator=(NativeGameTestFunction const&);
    NativeGameTestFunction();
    NativeGameTestFunction(NativeGameTestFunction const&);
    // NOLINTEND
};
