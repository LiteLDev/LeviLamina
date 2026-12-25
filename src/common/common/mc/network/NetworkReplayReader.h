#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { class Path; }
// clang-format on

class NetworkReplayReader {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkc377ed;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnka2b0fb;
    ::ll::UntypedStorage<4, 4>                     mUnkb31450;
    ::ll::UntypedStorage<8, 24>                    mUnkb10336;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NetworkReplayReader(::Core::Path const&, ::std::string const&, ::std::vector<::std::string>, uint);

    NetworkReplayReader(::std::vector<::std::string> const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NetworkReplayReader& operator=(NetworkReplayReader const&);
    NetworkReplayReader();
    // NOLINTEND
};
