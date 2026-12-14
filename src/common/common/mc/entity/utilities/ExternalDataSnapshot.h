#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/InputMode.h"
#include "mc/entity/utilities/ExternalDataInterface.h"
#include "mc/input/ClientPlayMode.h"
#include "mc/world/level/GameType.h"

// auto generated forward declare list
// clang-format off
struct AdventureSettings;
struct ExternalDataSnapshotComponent;
// clang-format on

struct ExternalDataSnapshot : public ::ExternalDataInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkcc7683;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~ExternalDataSnapshot() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~ExternalDataSnapshot() /*override*/;
#endif

    virtual bool isInWorldAndNotShowingAnyMenuScreens() const /*override*/;

    virtual bool isPausingGame() const /*override*/;

    virtual ::AdventureSettings const& getAdventureSettings() const /*override*/;

    virtual ::ClientPlayMode getPlayMode() const /*override*/;

    virtual ::InputMode getInputMode() const /*override*/;

    virtual ::GameType getDefaultGameType() const /*override*/;

    virtual float getSmoothRotationSpeed() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ExternalDataSnapshot(::ExternalDataSnapshotComponent const& component);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ExternalDataSnapshot() = default;

#if !defined(LL_PLAT_A)
    explicit ExternalDataSnapshot(::ExternalDataSnapshotComponent const& component);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ExternalDataSnapshot& operator=(ExternalDataSnapshot const&);
    ExternalDataSnapshot(ExternalDataSnapshot const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ExternalDataSnapshotComponent const& component);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI bool $isInWorldAndNotShowingAnyMenuScreens() const;

    MCNAPI bool $isPausingGame() const;

    MCNAPI ::AdventureSettings const& $getAdventureSettings() const;

    MCNAPI ::ClientPlayMode $getPlayMode() const;

    MCNAPI ::InputMode $getInputMode() const;

    MCNAPI ::GameType $getDefaultGameType() const;

    MCNAPI float $getSmoothRotationSpeed() const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
