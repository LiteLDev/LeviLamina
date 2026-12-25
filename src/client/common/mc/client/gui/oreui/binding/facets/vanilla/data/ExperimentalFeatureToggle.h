#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/storage/AllExperiments.h"
#include "mc/world/level/storage/ExperimentCategory.h"

// auto generated forward declare list
// clang-format off
class LevelDataWrapper;
// clang-format on

namespace OreUI {

class ExperimentalFeatureToggle {
public:
    // member variables
    // NOLINTBEGIN
    ::AllExperiments    mExperiment;
    ::std::string const mId;
    ::std::string const mTitle;
    ::std::string const mDescription;
    int const           mCategory;
    bool                mIsDirty;
    ::LevelDataWrapper* mLevelData;
    bool                mInitialized;
    bool                mIsToggleDisabled;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ExperimentalFeatureToggle(
        ::LevelDataWrapper&  levelData,
        ::std::string const& fourCc,
        ::AllExperiments     experiment,
        ::std::string const& title,
        ::std::string const& description,
        ::ExperimentCategory category
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ExperimentalFeatureToggle(
        ::LevelDataWrapper&        levelData,
        ::std::string const&       fourCc,
        ::AllExperiments const     experiment,
        ::std::string const&       title,
        ::std::string const&       description,
        ::ExperimentCategory const category
    );
#endif

    MCNAPI ExperimentalFeatureToggle(::OreUI::ExperimentalFeatureToggle const&);

#if defined(LL_PLAT_C)
    MCNAPI ExperimentalFeatureToggle(::OreUI::ExperimentalFeatureToggle&&);

    MCNAPI ~ExperimentalFeatureToggle();
#endif

    MCNAPI bool getIsEnabled() const;

    MCNAPI bool getIsTogglePermanentlyDisabled();

#if defined(LL_PLAT_C)
    MCNAPI void setIsEnabled(bool newValue);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setIsEnabled(bool const newValue);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ExperimentalFeatureToggle() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ExperimentalFeatureToggle& operator=(ExperimentalFeatureToggle const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::LevelDataWrapper&  levelData,
        ::std::string const& fourCc,
        ::AllExperiments     experiment,
        ::std::string const& title,
        ::std::string const& description,
        ::ExperimentCategory category
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::LevelDataWrapper&        levelData,
        ::std::string const&       fourCc,
        ::AllExperiments const     experiment,
        ::std::string const&       title,
        ::std::string const&       description,
        ::ExperimentCategory const category
    );
#endif

    MCNAPI void* $constructor(::OreUI::ExperimentalFeatureToggle const&);

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::OreUI::ExperimentalFeatureToggle&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace OreUI
