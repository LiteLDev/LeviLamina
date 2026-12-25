#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IMinecraftGame;
class LevelRenderer;
#if defined(LL_PLAT_A)
namespace ClientBlockPipeline { class MaterialRepository; }
#endif
namespace ClientBlockPipeline { class SchematicsRepository; }
// clang-format on

namespace ClientBlockPipeline {

class TessellatorContext {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::ClientBlockPipeline::SchematicsRepository> mSchematicsRepo;
    bool                                                                       mTextureShiftsEnabled;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) explicit TessellatorContext(::IMinecraftGame const& game);

#if defined(LL_PLAT_A)
    MCNAPI explicit TessellatorContext(::LevelRenderer const& levelRenderer);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) ~TessellatorContext();

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::ClientBlockPipeline::MaterialRepository> getMaterialRepository() const;

    MCNAPI bool getTextureShiftsEnabled() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit TessellatorContext(::LevelRenderer const& levelRenderer);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TessellatorContext();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void* $constructor(::IMinecraftGame const& game);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LevelRenderer const& levelRenderer);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $destructor();
    // NOLINTEND
};

} // namespace ClientBlockPipeline
