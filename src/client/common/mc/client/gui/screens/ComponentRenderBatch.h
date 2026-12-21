#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/BatchKey.h"

// auto generated forward declare list
// clang-format off
class CustomRenderComponent;
class SpriteComponent;
class TextComponent;
// clang-format on

class ComponentRenderBatch {
public:
    // member variables
    // NOLINTBEGIN
    ::BatchKey                              mBatchKey;
    bool                                    mIsDirty;
    bool                                    mRequiresPreRenderSetup;
    int                                     mRenderPass;
    ::std::vector<::CustomRenderComponent*> mCustomRenderInstances;
    ::std::vector<::SpriteComponent*>       mSpriteInstances;
    ::std::vector<::TextComponent*>         mTextInstances;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ComponentRenderBatch(::ComponentRenderBatch const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI explicit ComponentRenderBatch(::BatchKey&& batchKey);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) ~ComponentRenderBatch();

#if defined(LL_PLAT_A)
    MCNAPI uint getNumInstances() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit ComponentRenderBatch(::BatchKey&& batchKey);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ComponentRenderBatch& operator=(ComponentRenderBatch const&);
    ComponentRenderBatch();
#endif

#if defined(LL_PLAT_A)
    ComponentRenderBatch();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::ComponentRenderBatch const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BatchKey&& batchKey);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};
