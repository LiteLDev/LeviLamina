#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"

// auto generated forward declare list
// clang-format off
class CameraAimAssistPresetsPacket;
namespace CameraAimAssist { class PriorityCategory; }
namespace CameraAimAssist { class PriorityPreset; }
// clang-format on

class CameraAimAssistRegistryComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::HashedString, ::CameraAimAssist::PriorityPreset>   mPriorityPresets;
    ::std::unordered_map<::HashedString, ::CameraAimAssist::PriorityCategory> mPriorityCategoryList;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~CameraAimAssistRegistryComponent();

#if defined(LL_PLAT_A)
    MCNAPI void addPriorityPreset(::HashedString const& id, ::CameraAimAssist::PriorityPreset&& preset);

    MCNAPI ::std::unordered_map<::HashedString, ::CameraAimAssist::PriorityCategory> const&
    getPriorityCategories() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::CameraAimAssist::PriorityCategory const& getPriorityCategory(::HashedString const& id) const;
#endif

    MCNAPI ::CameraAimAssist::PriorityPreset const& getPriorityPreset(::HashedString const& id) const;

#if !defined(LL_PLAT_S)
    MCNAPI bool hasPriorityPreset(::HashedString const& id) const;

    MCNAPI void loadRegistryFromPacket(::CameraAimAssistPresetsPacket const& aimAssistPresetsPacket);
#endif

    MCNAPI void updateRegistryFromPacket(::CameraAimAssistPresetsPacket const& aimAssistPresetsPacket);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
