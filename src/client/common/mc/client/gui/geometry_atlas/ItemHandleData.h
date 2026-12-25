#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/actor/ItemRenderChunkType.h"
#include "mc/platform/brstd/function_ref.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class InventoryItemRenderer;
class PropertyBag;
// clang-format on

namespace GeometryAtlas {

struct ItemHandleData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::PropertyBag> mBag;
#if defined(LL_PLAT_C)
    ::brstd::move_only_function<
        void(::brstd::function_ref<void(::InventoryItemRenderer&) const, void(::InventoryItemRenderer&)>) const>
        mVisitItem;
#endif
#if defined(LL_PLAT_A)
    ::brstd::move_only_function<
        void(::brstd::function_ref<void(::InventoryItemRenderer&) const, void(::InventoryItemRenderer&)>) const>
        mVisitItem;
#endif
    uint64                mHash;
    ::ItemRenderChunkType mRenderType;
    bool                  mIsAnimated;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ItemHandleData();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace GeometryAtlas
