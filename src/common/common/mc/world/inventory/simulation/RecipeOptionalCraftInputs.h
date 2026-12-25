#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/network/TypedServerNetId.h"
#include "mc/world/inventory/simulation/ContainerValidationCraftInputs.h"
#include "mc/world/inventory/simulation/RecipeCraftInputs.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Safety { class RedactableString; }
struct RecipeNetIdTag;
// clang-format on

struct RecipeOptionalCraftInputs : public ::RecipeCraftInputs {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 56)> mUnkb25660;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 56)> mUnkdd0056;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RecipeOptionalCraftInputs() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RecipeOptionalCraftInputs(
        ::RecipeNetId const&,
        ::Bedrock::Safety::RedactableString const&,
        ::Bedrock::Safety::RedactableString const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RecipeOptionalCraftInputs& operator=(RecipeOptionalCraftInputs const&);
    RecipeOptionalCraftInputs();
    RecipeOptionalCraftInputs(RecipeOptionalCraftInputs const&);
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
