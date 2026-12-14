#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/minecraft_renderer/resources/MERSUniformData.h"
#include "mc/deps/minecraft_renderer/resources/PBRTexturePtrs.h"

// auto generated forward declare list
// clang-format off
struct ActorTextureInfo;
// clang-format on

struct SimpleTextureData {
public:
    // member variables
    // NOLINTBEGIN
    ::PBRTexturePtrs                   mPBRTexturePtrs;
    ::std::optional<::MERSUniformData> mMERSUniforms;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~SimpleTextureData();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SimpleTextureData() = default;

    explicit SimpleTextureData(::ActorTextureInfo const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
