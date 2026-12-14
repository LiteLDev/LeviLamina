#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cohtml { class View; }
#if defined(LL_PLAT_A)
namespace cohtml { struct PreciseHandle; }
#endif
// clang-format on

namespace OreUI::Experimental::Detail {

class GameplayModelBinder : public ::ll::IndirectReturn<GameplayModelBinder> {
public:
    // member variables
    // NOLINTBEGIN
    ::cohtml::View* mView;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit GameplayModelBinder(::cohtml::View* view);

    MCNAPI void elementUpdated(void* model, ::cohtml::PreciseHandle handle, uint64 index) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GameplayModelBinder(::OreUI::Experimental::Detail::GameplayModelBinder const&) = default;

    GameplayModelBinder(::OreUI::Experimental::Detail::GameplayModelBinder&&) = default;

#if defined(LL_PLAT_C)
    explicit GameplayModelBinder(::cohtml::View* view);
#endif

    ~GameplayModelBinder() = default;

    ::OreUI::Experimental::Detail::GameplayModelBinder&
    operator=(::OreUI::Experimental::Detail::GameplayModelBinder const&) = default;

    ::OreUI::Experimental::Detail::GameplayModelBinder&
    operator=(::OreUI::Experimental::Detail::GameplayModelBinder&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameplayModelBinder();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::cohtml::View* view);
#endif
    // NOLINTEND
};

} // namespace OreUI::Experimental::Detail
