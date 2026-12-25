#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/gametest/framework/IGameTestListener.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BoundingBox;
#endif
class LevelStorage;
namespace gametest { class BaseGameTestInstance; }
struct DimensionType;
// clang-format on

class GameTestInstanceLedger : public ::gametest::IGameTestListener {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk6eda19;
    ::ll::UntypedStorage<8, 8>  mUnk8f2945;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void onTestStructureLoaded(::gametest::BaseGameTestInstance& testInstance) /*override*/;

    virtual ~GameTestInstanceLedger() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit GameTestInstanceLedger(::LevelStorage& storage);
#endif

    MCNAPI void clear(::DimensionType dimension);

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::BoundingBox> getBoundingBoxes(::DimensionType dimension) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit GameTestInstanceLedger(::LevelStorage& storage);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameTestInstanceLedger& operator=(GameTestInstanceLedger const&);
    GameTestInstanceLedger();
    GameTestInstanceLedger(GameTestInstanceLedger const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& GAME_TEST_INSTANCE_PREFIX();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LevelStorage& storage);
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $onTestStructureLoaded(::gametest::BaseGameTestInstance& testInstance);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
