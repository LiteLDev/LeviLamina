#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/util/BaseGameVersion.h"
#include "mc/world/level/storage/Experiments.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
class ILevel;
class ItemStackBase;
class MapItemSavedData;
class TrimMaterialRegistry;
class TrimPatternRegistry;
struct ActorUniqueID;
// clang-format on

class CraftingContext : public ::ll::IndirectReturn<CraftingContext> {
public:
    // CraftingContext inner types declare
    // clang-format off
    class Impl;
    // clang-format on

    // CraftingContext inner types define
    class Impl {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::weak_ptr<::TrimPatternRegistry> const               mTrimPatternRegistry;
        ::std::weak_ptr<::TrimMaterialRegistry const> const        mTrimMaterialRegistry;
        ::BaseGameVersion                                          mBaseGameVersion;
        ::Experiments                                              mExperiments;
        ::std::function<::MapItemSavedData*(::ActorUniqueID)>      mGetMapSavedDataByActorUniqueId;
        ::std::function<::MapItemSavedData*(::CompoundTag const*)> mGetMapSavedDataByCampoundTag;
        ::std::function<::ActorUniqueID(::ActorUniqueID, bool)>    mExpandMapByID;
        ::std::function<bool(::ActorUniqueID, ::ActorUniqueID)>    mCopyAndLockMap;
        ::std::function<bool(::ItemStackBase const&)>              mIsStorageItemEmpty;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI explicit Impl(::Bedrock::NotNullNonOwnerPtr<::ILevel> level);

        MCNAPI ~Impl();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Impl();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(::Bedrock::NotNullNonOwnerPtr<::ILevel> level);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::CraftingContext::Impl> mPimpl;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CraftingContext(::CraftingContext&&);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit CraftingContext(::Bedrock::NotNullNonOwnerPtr<::ILevel> level);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~CraftingContext();

#if defined(LL_PLAT_A)
    MCNAPI bool copyAndLockMap(::ActorUniqueID const originalMapUuid, ::ActorUniqueID const newMapUuid);

    MCNAPI ::BaseGameVersion getBaseGameVersion() const;

    MCNAPI ::MapItemSavedData* getMapSavedData(::CompoundTag const* instance) const;

    MCNAPI ::MapItemSavedData* getMapSavedData(::ActorUniqueID const uuid) const;

    MCNAPI ::std::weak_ptr<::TrimMaterialRegistry const> const getTrimMaterialRegistry() const;

    MCNAPI ::std::weak_ptr<::TrimPatternRegistry> const getTrimPatternRegistry();

    MCNAPI ::std::weak_ptr<::TrimPatternRegistry const> const getTrimPatternRegistry() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CraftingContext(::CraftingContext const&) = default;

#if !defined(LL_PLAT_A)
    CraftingContext(::CraftingContext&&) = default;
#endif

    ::CraftingContext& operator=(::CraftingContext const&) = default;

    ::CraftingContext& operator=(::CraftingContext&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CraftingContext();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::CraftingContext&&);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::Bedrock::NotNullNonOwnerPtr<::ILevel> level);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
