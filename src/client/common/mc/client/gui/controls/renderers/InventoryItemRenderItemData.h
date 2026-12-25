#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/UIMaterialType.h"
#include "mc/client/renderer/actor/ItemRenderChunkType.h"
#include "mc/client/renderer/texture/TextureUVCoordinateSet.h"
#include "mc/common/WeakPtr.h"
#include "mc/deps/core/resource/ResourceFileSystem.h"
#include "mc/world/item/ItemStack.h"

// auto generated forward declare list
// clang-format off
class Item;
// clang-format on

struct InventoryItemRenderItemData {
public:
    // member variables
    // NOLINTBEGIN
    int                                     mCustomId;
    int                                     mItemId;
    int                                     mAuxVal;
    int                                     mCustomColor;
    ::std::chrono::steady_clock::time_point mPickupTime;
    bool                                    mIsShowPickup;
    bool                                    mIsFiltered;
    int                                     mAnimationFrame;
    bool                                    mIsEnchanted;
    bool                                    mHidingIcon;
    ::glm::vec2                             mPosition;
    ::std::string                           mTextureName;
    ::UIMaterialType                        mUIMaterialType;
    ::ResourceFileSystem                    mTextureFileSystem;
    ::TextureUVCoordinateSet                mIcon;
    ::WeakPtr<::Item>                       mItem;
    ::ItemStack                             mItemInstance;
    ::ItemRenderChunkType                   mItemRenderType;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI InventoryItemRenderItemData();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND
};
