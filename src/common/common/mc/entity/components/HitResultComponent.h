#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct IHitResultContainer;
// clang-format on

class HitResultComponent : public ::ll::IndirectReturn<HitResultComponent> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::IHitResultContainer> mHitResults;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit HitResultComponent(::std::unique_ptr<::IHitResultContainer> container);

    MCNAPI ::IHitResultContainer& get();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HitResultComponent(::HitResultComponent&&) = default;

#if !defined(LL_PLAT_A)
    explicit HitResultComponent(::std::unique_ptr<::IHitResultContainer> container);
#endif

    ::HitResultComponent& operator=(::HitResultComponent&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    HitResultComponent& operator=(HitResultComponent const&);
    HitResultComponent();
    HitResultComponent(HitResultComponent const&);
#endif

#if defined(LL_PLAT_A)
    HitResultComponent& operator=(HitResultComponent const&);
    HitResultComponent();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::unique_ptr<::IHitResultContainer> container);
#endif
    // NOLINTEND
};
