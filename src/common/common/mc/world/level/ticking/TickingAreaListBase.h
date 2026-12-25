#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class ITickingArea;
class LevelStorage;
#if defined(LL_PLAT_A)
class Random;
#endif
class Vec3;
struct ActorUniqueID;
struct TickingAreaDescription;
// clang-format on

class TickingAreaListBase {
public:
    // TickingAreaListBase inner types define
    using RequeueAreaFunc = ::std::function<void(::ITickingArea const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::shared_ptr<::ITickingArea>> mTickingAreas;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TickingAreaListBase();

    virtual bool removeDistantEntityAreasAndCheckForRemoved(
        ::std::vector<::Vec3> const&                 playerPositions,
        ::std::function<void(::ITickingArea const&)> requeue,
        ::LevelStorage&                              levelStorage
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI uint countEntityTickingAreas() const;

    MCNAPI void destroyAreas();
#endif

    MCNAPI ::std::vector<::std::shared_ptr<::ITickingArea>> findStandaloneAreasContaining(::BlockPos const& position);

    MCNAPI ::std::vector<::std::shared_ptr<::ITickingArea>> findStandaloneAreasNamed(::std::string const& name) const;

    MCNAPI ::std::shared_ptr<::ITickingArea> getAreaFor(::ActorUniqueID const& entityId) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::std::shared_ptr<::ITickingArea>> const& getAreas() const;
#endif

    MCNAPI ::std::vector<::TickingAreaDescription> getStandaloneTickingAreaDescriptions() const;

    MCNAPI ::std::vector<::TickingAreaDescription> removeAllStandaloneAreas(::LevelStorage& levelStorage);

    MCNAPI ::std::vector<::TickingAreaDescription>
    removeAreas(::std::vector<::std::shared_ptr<::ITickingArea>> const& areasToRemove, ::LevelStorage& levelStorage);

#if defined(LL_PLAT_A)
    MCNAPI void tickSeasons(::Random& random);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $removeDistantEntityAreasAndCheckForRemoved(
        ::std::vector<::Vec3> const&                 playerPositions,
        ::std::function<void(::ITickingArea const&)> requeue,
        ::LevelStorage&                              levelStorage
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
