#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ComponentRenderBatch;
class UIControl;
class UICustomRenderer;
struct BatchClippingState;
struct BatchKey;
struct BatchVisualState;
struct ClippedControlMetadata;
struct RenderControlMetadata;
struct TextureState;
// clang-format on

class ScreenRenderBatch {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::RenderControlMetadata> mRenderControls;
    ::std::vector<::ComponentRenderBatch>  mRenderBatches;
#if defined(LL_PLAT_C)
    ::std::reverse_iterator<::std::_Vector_iterator<::std::_Vector_val<::std::_Simple_types<::ComponentRenderBatch>>>>
        mEndValidRenderBatches;
#endif
#if defined(LL_PLAT_A)
    ::std::reverse_iterator<::std::__wrap_iter<::ComponentRenderBatch*>> mEndValidRenderBatches;
#endif
    ::std::unordered_map<uint64, ::TextureState> mTextureStates;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScreenRenderBatch();

    MCNAPI bool _addRenderControl(
        ::UIControl&                control,
        ::BatchClippingState const& batchClippingState,
        ::BatchVisualState const&   batchVisualState,
        ::ClippedControlMetadata&   clippedControlData,
        bool                        hasRenderableComponent
    );

    MCNAPI ::ComponentRenderBatch& _findOrAddRenderBatch(::BatchKey&& batchKey);

    MCNAPI bool _populateRenderControlsCollection(
        ::UIControl&                control,
        ::BatchClippingState const& batchClippingState,
        ::BatchClippingState const& unclippedBatchClippingState,
        ::BatchVisualState const&   batchVisualState,
        ::ClippedControlMetadata&   clippedControlData,
        bool                        checkIfRendered
    );

    MCNAPI void _storeTextureState(::UIControl& control, bool state);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScreenRenderBatch() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::BatchKey createBatchKey(
        ::UICustomRenderer const&   renderer,
        int                         pass,
        float                       alpha,
        int                         depth,
        ::BatchClippingState const& clip
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::unordered_map<::std::string, ::std::pair<int, int>>& GRID_DIMENSIONS();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
