#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/entity/components/camera/aimassist/camera_aim_assist_actor_priority/PriorityKey.h"

struct CameraAimAssistActorPriorityServerComponent {
public:
    // member variables
    // NOLINTBEGIN
    int                                                          mTick;
    bool                                                         mDirty;
    ::std::map<::CameraAimAssistActorPriority::PriorityKey, int> mActorPriorities;
    ::std::unordered_map<::HashedString, int>                    mPresetIds;
    ::std::unordered_map<::HashedString, int>                    mCategoryIds;
    ::std::unordered_map<::HashedString, int>                    mActorIds;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI CameraAimAssistActorPriorityServerComponent();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void clearDirty();

    MCNAPI ::std::map<::CameraAimAssistActorPriority::PriorityKey, int> const& getActorPriorities() const;

    MCNAPI int getOrCreateActorIndex(::HashedString const& actorId);

    MCNAPI int getOrCreateCategoryIndex(::HashedString const& categoryId);

    MCNAPI int getOrCreatePresetIndex(::HashedString const& presetId);

    MCNAPI bool isDirty() const;
#endif

    MCNAPI void setExclusion(::HashedString const& presetId, ::HashedString const& actorId, bool isExcluded);

    MCNAPI void setPriority(
        ::HashedString const& presetId,
        ::HashedString const& categoryId,
        ::HashedString const& actorId,
        int                   newPriority
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
