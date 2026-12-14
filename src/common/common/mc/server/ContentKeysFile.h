#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { class Path; }
// clang-format on

class ContentKeysFile {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk36b9c3;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnkca7c77;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ContentKeysFile(::Core::Path const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContentKeysFile& operator=(ContentKeysFile const&);
    ContentKeysFile();
    // NOLINTEND
};
