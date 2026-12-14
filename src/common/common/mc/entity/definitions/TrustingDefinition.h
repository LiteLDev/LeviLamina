#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class EntityContext;
#endif
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
#if defined(LL_PLAT_A)
struct TrustingComponent;
#endif
// clang-format on

class TrustingDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                      mUnkaa86f1;
    ::ll::UntypedStorage<8, 24>                     mUnk289c32;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(104, 96)> mUnkacd8ab;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI TrustingDefinition();
#endif

    MCNAPI void addTrustItemByName(::std::string const& name);

#if defined(LL_PLAT_A)
    MCNAPI void initialize(::EntityContext&, ::TrustingComponent& component) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TrustingDefinition() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TrustingDefinition& operator=(TrustingDefinition const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void buildSchema(
        ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::TrustingDefinition>>& root
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
