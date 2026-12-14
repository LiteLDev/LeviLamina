#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Services {

class BusyCursorState {
public:
    // BusyCursorState inner types declare
    // clang-format off
    struct Config;
    // clang-format on

    // BusyCursorState inner types define
    using ClockNowFn = ::std::function<::std::chrono::steady_clock::time_point()>;

    struct Config {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk44f868;
        ::ll::UntypedStorage<8, 8> mUnk5face4;
        ::ll::UntypedStorage<8, 8> mUnk991eb3;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Config& operator=(Config const&);
        Config();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk1880b2;
    ::ll::UntypedStorage<8, 64> mUnkfe095a;
    ::ll::UntypedStorage<1, 1>  mUnkdf5637;
    ::ll::UntypedStorage<1, 1>  mUnkb81bab;
    ::ll::UntypedStorage<1, 1>  mUnk9e5133;
    ::ll::UntypedStorage<8, 8>  mUnk20fc08;
    ::ll::UntypedStorage<8, 8>  mUnkde5817;
    ::ll::UntypedStorage<8, 8>  mUnka1211d;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BusyCursorState(::std::function<::std::chrono::steady_clock::time_point()>);

    BusyCursorState(
        ::Editor::Services::BusyCursorState::Config,
        ::std::function<::std::chrono::steady_clock::time_point()>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BusyCursorState& operator=(BusyCursorState const&);
    BusyCursorState();
    // NOLINTEND
};

} // namespace Editor::Services
