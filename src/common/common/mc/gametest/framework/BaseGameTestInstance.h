#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/util/Rotation.h"
#endif

// auto generated forward declare list
// clang-format off
class AABB;
#if defined(LL_PLAT_A)
class BlockPos;
#endif
class BoundingBox;
class Vec3;
#if defined(LL_PLAT_A)
class WeakEntityRef;
#endif
namespace gametest { class BaseGameTestFunction; }
namespace gametest { class GameTestSequence; }
namespace gametest { class IGameTestHelperProvider; }
namespace gametest { class IGameTestListener; }
namespace gametest { struct GameTestError; }
struct DimensionType;
// clang-format on

namespace gametest {

class BaseGameTestInstance {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12>                      mUnk9bd024;
    ::ll::UntypedStorage<1, 1>                       mUnk72d7b7;
    ::ll::UntypedStorage<8, 8>                       mUnkf2bf22;
    ::ll::UntypedStorage<8, 8>                       mUnk21c78e;
    ::ll::UntypedStorage<8, 8>                       mUnk11c35f;
    ::ll::UntypedStorage<8, 24>                      mUnk5ba71e;
    ::ll::UntypedStorage<8, 24>                      mUnk5f6cea;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>   mUnk318b15;
    ::ll::UntypedStorage<8, 24>                      mUnkfa1f0d;
    ::ll::UntypedStorage<8, 24>                      mUnk8739b7;
    ::ll::UntypedStorage<8, 8>                       mUnk38eada;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(288, 240)> mUnkfd182b;
    ::ll::UntypedStorage<4, 4>                       mUnk5fbc5f;
    ::ll::UntypedStorage<4, 4>                       mUnk927fe9;
    ::ll::UntypedStorage<4, 4>                       mUnkf45522;
    ::ll::UntypedStorage<4, 4>                       mUnk2d77e0;
    ::ll::UntypedStorage<4, 4>                       mUnk3eff9f;
    ::ll::UntypedStorage<4, 4>                       mUnkb6c9bf;
    ::ll::UntypedStorage<4, 4>                       mUnk7819bf;
    ::ll::UntypedStorage<1, 1>                       mUnkfe8a57;
    ::ll::UntypedStorage<1, 1>                       mUnk5cc272;
    ::ll::UntypedStorage<8, 8>                       mUnk8ba6ae;
    ::ll::UntypedStorage<4, 4>                       mUnk2ed01c;
    ::ll::UntypedStorage<4, 4>                       mUnk7dcc98;
    ::ll::UntypedStorage<4, 4>                       mUnkd8a0e4;
    ::ll::UntypedStorage<4, 4>                       mUnk54fb01;
    ::ll::UntypedStorage<1, 1>                       mUnkc98fbc;
    ::ll::UntypedStorage<1, 1>                       mUnkcfef79;
    ::ll::UntypedStorage<1, 1>                       mUnk673bc3;
    ::ll::UntypedStorage<1, 1>                       mUnk9b8cd1;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseGameTestInstance();

    virtual void initialize();

    virtual bool hasStructureBlock() const = 0;

    virtual void clearStructure() = 0;

    virtual void spawnStructure();

    virtual ::std::optional<::AABB> getStructureBounds() const = 0;

    virtual ::std::optional<::Vec3> getStructureBlockPivot() const = 0;

    virtual ::std::optional<::Vec3> getStructureBlockPosPivot() const = 0;

    virtual ::BoundingBox getStructureBoundingBox() const = 0;

    virtual ::DimensionType getStructureDimension() const = 0;

    virtual int _getLevelTick() const = 0;

    virtual bool _isTestReady() = 0;

    virtual void _rerun();

    virtual void _removeSimulatedPlayers();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BaseGameTestInstance(
        ::gametest::BaseGameTestFunction const&                testFunction,
        ::std::unique_ptr<::gametest::IGameTestHelperProvider> helper
    );

#if defined(LL_PLAT_A)
    MCNAPI void addListener(::std::shared_ptr<::gametest::IGameTestListener> listener);

    MCNAPI void addSimulatedPlayer(::WeakEntityRef simulatedPlayer);
#endif

    MCNAPI ::gametest::GameTestSequence& createSequence();

    MCNAPI void fail(::gametest::GameTestError error, bool canRetry);

#if defined(LL_PLAT_A)
    MCNAPI void finish(bool canRetry);

    MCNAPI void forceStop();

    MCNAPI int getAttempts() const;

    MCNAPI ::std::optional<::gametest::GameTestError> const& getError() const;

    MCNAPI int getMaxAttempts() const;

    MCNAPI int getPadding() const;

    MCNAPI int getRequiredSuccesses() const;

    MCNAPI ::BlockPos getStructureBlockPos() const;

    MCNAPI int getSuccesses() const;

    MCNAPI ::gametest::BaseGameTestFunction const& getTestFunction() const;

    MCNAPI ::std::string const& getTestName() const;

    MCNAPI int getTick() const;

    MCNAPI bool isFlaky() const;

    MCNAPI bool isRequired() const;
#endif

    MCNAPI void removeListener(::std::shared_ptr<::gametest::IGameTestListener> listener);

    MCNAPI void runCallbacksOnFinish();

#if defined(LL_PLAT_A)
    MCNAPI void setMaxRunCount(int repeatCount);

    MCNAPI void setRotation(::Rotation rotation);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void setRunAtTickTime(int tickTime, ::std::function<::std::optional<::gametest::GameTestError>()> fn);

    MCNAPI void setRunOnFinish(::std::function<::std::optional<::gametest::GameTestError>()> fn);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setStopOnFailure(bool stopOnFailure);

    MCNAPI void setStopOtherTestsOnFailure(bool stopOnFailure);

    MCNAPI void setStructureBlockPos(::BlockPos const& structureBlockPos);
#endif

    MCNAPI void succeed();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseGameTestInstance& operator=(BaseGameTestInstance const&);
    BaseGameTestInstance();
    BaseGameTestInstance(BaseGameTestInstance const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::gametest::BaseGameTestFunction const&                testFunction,
        ::std::unique_ptr<::gametest::IGameTestHelperProvider> helper
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $initialize();

    MCNAPI void $spawnStructure();

    MCNAPI void $_rerun();

    MCNAPI void $_removeSimulatedPlayers();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace gametest
