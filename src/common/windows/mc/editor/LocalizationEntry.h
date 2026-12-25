#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor {

struct LocalizationEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk65794c;
    ::ll::UntypedStorage<8, 32> mUnk487124;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LocalizationEntry(::Editor::LocalizationEntry const&);

    MCNAPI ~LocalizationEntry();

    MCNAPI ::Editor::LocalizationEntry& operator=(::Editor::LocalizationEntry&&);

    MCNAPI bool operator==(::Editor::LocalizationEntry const& rhs) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LocalizationEntry& operator=(LocalizationEntry const&);
    LocalizationEntry();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::LocalizationEntry const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor
