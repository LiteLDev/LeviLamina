#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/level/storage/AllExperiments.h"

// auto generated inclusion list
#include "mc/world/level/storage/AllExperiments.h"
#include "mc/world/level/storage/ExperimentStorage.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
// clang-format on

class Experiments : public ::ExperimentStorage {
#ifndef LL_PLAT_A
public:
    LLNDAPI bool isExperimentEnabled(AllExperiments experiment) const;
#endif

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Experiments();

#if defined(LL_PLAT_A)
    MCNAPI bool BetaApis() const;

    MCNAPI bool ExperimentalCreatorCameras() const;

    MCNAPI bool Poi() const;

    MCNAPI bool UpcomingCreatorFeatures() const;

    MCNAPI bool VillagerTradesRebalance() const;

    MCNAPI bool VoxelShapes() const;

    MCNAPI bool Y2026Drop4() const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool _shouldShowAsExperimentalLevel(
        ::std::vector<bool> const&       experimentData,
        ::gsl::span<::std::string const> toggleNames
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void clear();
#endif

    MCNAPI ::std::string getExperimentsActiveAsJSONList() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::std::string> getExperimentsActiveForTelemetry() const;
#endif

    MCNAPI void getTagData(::CompoundTag const& tag);

#if defined(LL_PLAT_A)
    MCNAPI bool isExperimentEnabled(::AllExperiments experiment) const;

    MCNAPI void setExperimentEnabled(::AllExperiments experiment, bool value);
#endif

    MCNAPI void setTagData(::CompoundTag& tag) const;

#if !defined(LL_PLAT_S)
    MCNAPI bool shouldShowAsExperimentalLevel() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI Experiments(::Experiments const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit Experiments(::gsl::span<::AllExperiments const>);
#endif

    explicit Experiments(::std::initializer_list<::AllExperiments> const&);

#if defined(LL_PLAT_A)
    explicit Experiments(::gsl::span<::AllExperiments const>);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    Experiments& operator=(Experiments const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::gsl::span<::std::string const> getAlwaysOnNames();

    MCNAPI static ::std::string const& getExperimentTextID(::AllExperiments experiment);

    MCNAPI static ::gsl::span<::std::string const> getToggleNames();

    MCNAPI static ::gsl::span<::std::string const> getToggleTextIds();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Experiments const&);
#endif
    // NOLINTEND
};
