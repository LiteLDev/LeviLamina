#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/minecraft_renderer/framebuilder/dragon/RenderMetadata.h"

struct RenderChunkDirectVertexData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::dragon::RenderMetadata> const mRenderMetadata;
    bool                                            mSplitStream;
    ::ll::UntypedStorage<8, 24>                     mVertexData;
    ::ll::UntypedStorage<8, 24>                     mAttributeData;
    ::ll::UntypedStorage<8, 24>                     mAdditionalVertexStream;
    uint64                                          mVertexCount;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~RenderChunkDirectVertexData();

#if defined(LL_PLAT_A)
    MCNAPI uint64 getMeshVertexCount() const;

    MCNAPI bool isValid() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit RenderChunkDirectVertexData(::std::optional<::dragon::RenderMetadata>);
#endif

#if defined(LL_PLAT_A)
    explicit RenderChunkDirectVertexData(::std::optional<::dragon::RenderMetadata> const);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RenderChunkDirectVertexData();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
