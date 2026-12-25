#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/EnableGetWeakRef.h"

namespace Editor {

class ThumbnailFileBytes : public ::EnableGetWeakRef<::Editor::ThumbnailFileBytes> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk8ea13f;
    ::ll::UntypedStorage<4, 4>  mUnkb556e6;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ThumbnailFileBytes();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ThumbnailFileBytes() = default;

    ThumbnailFileBytes(::std::string&&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ThumbnailFileBytes& operator=(ThumbnailFileBytes const&);
    ThumbnailFileBytes(ThumbnailFileBytes const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string_view const& msBindName();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor
