#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/minecraft_renderer/framebuilder/dragon/RenderMetadata.h"

struct RenderChunkDirectIndexData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::dragon::RenderMetadata> const mRenderMetadata;
    ::ll::UntypedStorage<8, 24>                     mIndexData;
    int                                             mIterationCount;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~RenderChunkDirectIndexData();

#if defined(LL_PLAT_A)
    MCNAPI int getIterationCount() const;

    MCNAPI bool isValid() const;

    MCNAPI void setIterationCount(int count);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit RenderChunkDirectIndexData(::std::optional<::dragon::RenderMetadata>);
#endif

#if defined(LL_PLAT_A)
    explicit RenderChunkDirectIndexData(::std::optional<::dragon::RenderMetadata> const);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RenderChunkDirectIndexData();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
