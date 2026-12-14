#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/UIMaterialType.h"
#include "mc/client/renderer/actor/ItemRenderChunkType.h"
#include "mc/client/renderer/texture/TextureUVCoordinateSet.h"
#include "mc/deps/core/resource/ResourceFileSystem.h"
#include "mc/world/item/ItemStack.h"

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
    ::ll::UntypedStorage<8, 8>              mItem;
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
