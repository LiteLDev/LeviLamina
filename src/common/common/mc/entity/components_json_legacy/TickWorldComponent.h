#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ITickingArea;
// clang-format on

class TickWorldComponent {
public:
    // member variables
    // NOLINTBEGIN
    uint                            mChunkRadius;
    float                           mMaxDistToPlayers;
    bool                            mAlwaysActive;
    bool                            mChanged;
    ::std::weak_ptr<::ITickingArea> mTickingArea;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI TickWorldComponent();

    MCNAPI TickWorldComponent(::TickWorldComponent&& other);
#endif

    MCNAPI ~TickWorldComponent();

#if defined(LL_PLAT_A)
    MCNAPI uint getChunkRadius() const;

    MCNAPI float getMaxDistToPlayers() const;

    MCNAPI ::std::shared_ptr<::ITickingArea> getTickingArea();

    MCNAPI bool hasTickingArea() const;

    MCNAPI void initFromDefinition(::Actor& owner);

    MCNAPI bool isAlwaysActive() const;

    MCNAPI ::TickWorldComponent& operator=(::TickWorldComponent&& other);
#endif

    MCNAPI void removeArea();

    MCNAPI void setTickingArea(::Actor& owner, ::std::shared_ptr<::ITickingArea> tickingArea);

    MCNAPI void updateArea(::Actor& owner);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TickWorldComponent() = default;

    TickWorldComponent(::TickWorldComponent&& other) = default;

    ::TickWorldComponent& operator=(::TickWorldComponent&& other) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TickWorldComponent& operator=(TickWorldComponent const&);
    TickWorldComponent(TickWorldComponent const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::TickWorldComponent&& other);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
