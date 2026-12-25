#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/simulation/ContainerValidationCraftInputs.h"

// auto generated forward declare list
// clang-format off
struct RecipeNetIdTag;
template <typename T0, typename T1, T1 T2> class TypedServerNetId;
// clang-format on

struct RecipeCraftInputs : public ::ContainerValidationCraftInputs {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkb6a2e7;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RecipeCraftInputs() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RecipeCraftInputs() = default;

    explicit RecipeCraftInputs(::RecipeNetId const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RecipeCraftInputs& operator=(RecipeCraftInputs const&);
    RecipeCraftInputs(RecipeCraftInputs const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
