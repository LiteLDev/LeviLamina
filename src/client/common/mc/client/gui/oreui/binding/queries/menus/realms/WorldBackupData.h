#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"

// auto generated forward declare list
// clang-format off
namespace Realms { struct WorldBackup; }
// clang-format on

namespace OreUI {

class WorldBackupData : public ::OreUI::PropertyObject<::OreUI::WorldBackupData> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mId;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mWorldName;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mBackupName;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mEpochTime;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mDatePosted;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mTimePosted;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mUncompressedSizeBytes;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mCompressedSizeBytes;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mGameServerVersion;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(104, 120)> mEnabledBehaviorPacks;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(104, 120)> mEnabledResourcePacks;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mIsHardcore;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mGameMode;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorldBackupData() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit WorldBackupData(::Realms::WorldBackup const& backup);

    MCNAPI WorldBackupData(::OreUI::WorldBackupData&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit WorldBackupData(::Realms::WorldBackup const& backup);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    WorldBackupData();
#endif

#if defined(LL_PLAT_A)
    WorldBackupData& operator=(WorldBackupData const&);
    WorldBackupData();
    WorldBackupData(WorldBackupData const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Realms::WorldBackup const& backup);

    MCNAPI void* $constructor(::OreUI::WorldBackupData&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
