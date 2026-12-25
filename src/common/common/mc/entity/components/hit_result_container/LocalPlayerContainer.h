#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/components/IHitResultContainer.h"

// auto generated forward declare list
// clang-format off
class HitResult;
// clang-format on

namespace HitResultContainer {

struct LocalPlayerContainer : public ::IHitResultContainer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkc73cee;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void addHitResult(::HitResult solidHit, ::HitResult liquidHit) /*override*/;

    virtual void clear() /*override*/;

    virtual ::gsl::span<::std::pair<::HitResult, ::HitResult> const> getHits() const /*override*/;

#if !defined(LL_PLAT_S)
    virtual ~LocalPlayerContainer() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LocalPlayerContainer& operator=(LocalPlayerContainer const&);
    LocalPlayerContainer();
    LocalPlayerContainer(LocalPlayerContainer const&);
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
#if !defined(LL_PLAT_S)
    MCNAPI void $addHitResult(::HitResult solidHit, ::HitResult liquidHit);

    MCNAPI void $clear();

    MCNAPI ::gsl::span<::std::pair<::HitResult, ::HitResult> const> $getHits() const;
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

} // namespace HitResultContainer
