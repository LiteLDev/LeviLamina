#pragma once

#include "mc/_HeaderOutputPredefine.h"

class LoadedChunksComponent {
public:
    // member variables
    // NOLINTBEGIN
    int mLoadedChunksCount;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LoadedChunksComponent() = default;

    LoadedChunksComponent(::LoadedChunksComponent&&) = default;

    ~LoadedChunksComponent() = default;

    ::LoadedChunksComponent& operator=(::LoadedChunksComponent&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LoadedChunksComponent& operator=(LoadedChunksComponent const&);
    LoadedChunksComponent(LoadedChunksComponent const&);
#endif
    // NOLINTEND
};
