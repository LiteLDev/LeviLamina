#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/ContentItem.h"
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/world/level/GameType.h"

// auto generated forward declare list
// clang-format off
struct ContentSource;
// clang-format on

struct WorldContentItem : public ::ContentItem {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                     mWorldId;
    ::Core::PathBuffer<::std::string> mIconPath;
    ::std::string                     mDate;
    int64                             mLastUsed;
    ::GameType                        mGameType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorldContentItem() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit WorldContentItem(::ContentSource*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldContentItem();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
