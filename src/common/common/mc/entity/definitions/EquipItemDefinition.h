#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ItemDescriptor;
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
// clang-format on

class EquipItemDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk851b1c;
    ::ll::UntypedStorage<1, 1>  mUnk79dfb0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void addExcludeItemByName(::ItemDescriptor const& itemDescriptor);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EquipItemDefinition& operator=(EquipItemDefinition const&);
    EquipItemDefinition();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void buildSchema(
        ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::EquipItemDefinition>>& root
    );
    // NOLINTEND
};
