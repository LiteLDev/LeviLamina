#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ContextId; }
// clang-format on

namespace Scripting::QuickJS {

class ContextTimings {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>   mUnk403476;
    ::ll::UntypedStorage<4, 4>   mUnk9ad668;
    ::ll::UntypedStorage<1, 1>   mUnkbbe206;
    ::ll::UntypedStorage<1, 1>   mUnk37b26d;
    ::ll::UntypedStorage<8, 8>   mUnkd1bae2;
    ::ll::UntypedStorage<8, 8>   mUnk371583;
    ::ll::UntypedStorage<8, 320> mUnk3de007;
    ::ll::UntypedStorage<8, 8>   mUnk90c954;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ContextTimings() = default;

    explicit ContextTimings(::Scripting::ContextId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContextTimings& operator=(ContextTimings const&);
    // NOLINTEND
};

} // namespace Scripting::QuickJS
