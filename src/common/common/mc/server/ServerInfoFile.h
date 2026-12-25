#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { class Path; }
// clang-format on

class ServerInfoFile {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk2c2c84;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ServerInfoFile(::Core::Path const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerInfoFile& operator=(ServerInfoFile const&);
    ServerInfoFile();
    // NOLINTEND
};
