#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IContentManagerContext;
struct ContentViews;
// clang-format on

namespace World {

struct WorldPacks {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::IContentManagerContext> mContext;
    ::std::unique_ptr<::IContentManagerContext> mGlobalContext;
    ::std::unique_ptr<::ContentViews>           mTexturePackViews;
    ::std::unique_ptr<::ContentViews>           mBehaviorPackViews;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~WorldPacks();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WorldPacks() = default;

    WorldPacks(::World::WorldPacks&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldPacks& operator=(WorldPacks const&);
    WorldPacks(WorldPacks const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace World
