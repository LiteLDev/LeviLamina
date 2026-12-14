#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/UIMaterialType.h"
#include "mc/client/gui/screens/BatchClippingState.h"
#include "mc/client/gui/screens/UIBatchType.h"
#include "mc/client/gui/screens/UIItemRenderInfo.h"
#include "mc/deps/core/math/Color.h"
#include "mc/deps/core/resource/ResourceLocation.h"

struct BatchKey {
public:
    // member variables
    // NOLINTBEGIN
    ::UIBatchType                       mBatchType;
    int                                 mCustomId;
    int                                 mDepth;
    float                               mAlpha;
    ::mce::Color                        mColor;
    ::UIMaterialType                    mUIMaterialType;
    ::BatchClippingState                mClippingState;
    ::std::array<::ResourceLocation, 2> mResourceLocations;
    ::UIItemRenderInfo                  mUIItemRenderInfo;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) BatchKey(int depth, float alpha, ::BatchClippingState const& clippingState);

    MCNAPI BatchKey(::BatchKey const& rha);

    MCNAPI BatchKey(::BatchKey&& rha);

    MCNAPI ~BatchKey();

    MCNAPI bool operator==(::BatchKey const& rhs) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BatchKey(
        ::UIBatchType,
        int,
        int,
        ::ResourceLocation const&,
        ::ResourceLocation const&,
        ::UIMaterialType,
        ::BatchClippingState const&
    );

    BatchKey(int, float, ::mce::Color const&, ::ResourceLocation const&, ::BatchClippingState const&, ::UIMaterialType);

    ::BatchKey& operator=(::BatchKey const&) = default;

    ::BatchKey& operator=(::BatchKey&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BatchKey();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void* $constructor(int depth, float alpha, ::BatchClippingState const& clippingState);

    MCNAPI void* $constructor(::BatchKey const& rha);

    MCNAPI void* $constructor(::BatchKey&& rha);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
