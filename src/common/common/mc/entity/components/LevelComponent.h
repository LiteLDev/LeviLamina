#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ILevel;
// clang-format on

class LevelComponent : public ::ll::IndirectReturn<LevelComponent> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::ILevel> mLevel;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI LevelComponent(::LevelComponent&& other);

    MCNAPI explicit LevelComponent(::std::unique_ptr<::ILevel> level);

    MCNAPI ~LevelComponent();

    MCNAPI ::ILevel& getLevel();

    MCNAPI ::ILevel const& getLevel() const;

    MCNAPI ::LevelComponent& operator=(::LevelComponent&& other);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LevelComponent() = default;

    LevelComponent(::LevelComponent const&) = default;

#if !defined(LL_PLAT_A)
    LevelComponent(::LevelComponent&& other) = default;

    explicit LevelComponent(::std::unique_ptr<::ILevel> level);

    ~LevelComponent() = default;
#endif

    ::LevelComponent& operator=(::LevelComponent const&) = default;

#if !defined(LL_PLAT_A)
    ::LevelComponent& operator=(::LevelComponent&& other) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LevelComponent&& other);

    MCNAPI void* $constructor(::std::unique_ptr<::ILevel> level);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
