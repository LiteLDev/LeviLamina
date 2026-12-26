#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/json/Value.h"
#include "mc/deps/shared_types/item/CreativeItemCategory.h"
#include "mc/deps/shared_types/item/EnchantSlot.h"
#include "mc/deps/shared_types/legacy/item/UseAnimation.h"

// auto generated forward declare list
// clang-format off
class HashedString;
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace SharedTypes::Legacy {

struct ComponentItemData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::std::string>                       mBlockType;
    ::std::vector<::HashedString>                        mTags;
    ::std::optional<::std::string>                       mCreativeGroup;
    ::std::optional<::std::string>                       mHoverTextColorFormat;
    ::std::optional<float>                               mSpeed;
    ::std::optional<int>                                 mMaxUseDuration;
    ::std::optional<int>                                 mDamage;
    ::std::optional<int>                                 mEnchantValue;
    ::std::optional<int>                                 mFrameCount;
    ::std::optional<::SharedTypes::CreativeItemCategory> mCreativeCategory;
    ::std::optional<::SharedTypes::Legacy::UseAnimation> mUseAnim;
    ::std::optional<::SharedTypes::EnchantSlot>          mEnchantSlot;
    ::std::optional<uchar>                               mMaxStackSize;
    ::std::optional<bool>                                mIsStackedByData;
    ::std::optional<bool>                                mHandEquipped;
    ::std::optional<bool>                                mIsLiquidClipped;
    ::std::optional<bool>                                mIsGlint;
    ::std::optional<bool>                                mAllowOffhand;
    ::std::optional<bool>                                mCanDestroyInCreative;
    ::std::optional<bool>                                mAnimatesInToolbar;
    ::std::optional<bool>                                mShouldDespawn;
    ::std::optional<bool>                                mRequiresInteract;
    ::std::optional<::Json::Value>                       mItemJsonData;
    ::std::optional<::Json::Value>                       mEvents;
    // NOLINTEND

public:
    ComponentItemData() = default;

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ComponentItemData(::SharedTypes::Legacy::ComponentItemData const&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~ComponentItemData();

    MCNAPI ::SharedTypes::Legacy::ComponentItemData& operator=(::SharedTypes::Legacy::ComponentItemData const&);

    MCNAPI ::SharedTypes::Legacy::ComponentItemData& operator=(::SharedTypes::Legacy::ComponentItemData&&);

    MCNAPI bool operator==(::SharedTypes::Legacy::ComponentItemData const&) const;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::Legacy::ComponentItemData const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::Legacy
