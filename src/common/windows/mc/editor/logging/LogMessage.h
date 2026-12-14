#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor {

class LogMessage {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 152> mUnkdb1747;
    ::ll::UntypedStorage<1, 1>   mUnk6de3c0;
    ::ll::UntypedStorage<1, 1>   mUnkb15bc8;
    ::ll::UntypedStorage<8, 24>  mUnk5156a2;
    ::ll::UntypedStorage<1, 1>   mUnk934848;
    ::ll::UntypedStorage<1, 2>   mUnk8b2c26;
    ::ll::UntypedStorage<8, 32>  mUnk9741ab;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LogMessage(::Editor::LogMessage const&);

    MCNAPI LogMessage(::Editor::LogMessage&&);

#if defined(LL_PLAT_C)
    MCNAPI ::std::string getAreaTagsString() const;
#endif

    MCNAPI ::Editor::LogMessage& operator=(::Editor::LogMessage const&);

    MCNAPI ::Editor::LogMessage& operator=(::Editor::LogMessage&&);

#if defined(LL_PLAT_C)
    MCNAPI ~LogMessage();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LogMessage();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::LogMessage const&);

    MCNAPI void* $constructor(::Editor::LogMessage&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Editor

namespace Editor {

// free functions
// NOLINTBEGIN
MCNAPI bool operator==(::Editor::LogMessage const&, ::Editor::LogMessage const&);
// NOLINTEND

} // namespace Editor
