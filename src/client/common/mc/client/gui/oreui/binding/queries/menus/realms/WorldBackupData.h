#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/client/gui/oreui/binding/properties/PropertyVector.h"

// auto generated forward declare list
// clang-format off
namespace Realms { struct WorldBackup; }
// clang-format on

namespace OreUI {

class WorldBackupData : public ::OreUI::PropertyObject<::OreUI::WorldBackupData> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<::std::string, ::std::string>       mId;
    ::OreUI::Property<::std::string, ::std::string>       mWorldName;
    ::OreUI::Property<::std::string, ::std::string>       mBackupName;
    ::OreUI::Property<int64, int64>                       mEpochTime;
    ::OreUI::Property<::std::string, ::std::string>       mDatePosted;
    ::OreUI::Property<::std::string, ::std::string>       mTimePosted;
    ::OreUI::Property<int64, int64>                       mUncompressedSizeBytes;
    ::OreUI::Property<int64, int64>                       mCompressedSizeBytes;
    ::OreUI::Property<::std::string, ::std::string>       mGameServerVersion;
    ::OreUI::PropertyVector<::std::string, ::std::string> mEnabledBehaviorPacks;
    ::OreUI::PropertyVector<::std::string, ::std::string> mEnabledResourcePacks;
    ::OreUI::Property<bool, bool>                         mIsHardcore;
    ::OreUI::Property<int, int>                           mGameMode;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorldBackupData() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI WorldBackupData(::OreUI::WorldBackupData&&);

#if defined(LL_PLAT_A)
    MCNAPI explicit WorldBackupData(::Realms::WorldBackup const& backup);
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
    WorldBackupData& operator=(WorldBackupData const&);
    WorldBackupData();
    WorldBackupData(WorldBackupData const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::WorldBackupData&&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Realms::WorldBackup const& backup);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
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
