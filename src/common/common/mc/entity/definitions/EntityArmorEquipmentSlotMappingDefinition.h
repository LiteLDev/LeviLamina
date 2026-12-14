#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class EntityContext;
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
struct EntityArmorEquipmentSlotMappingComponent;
#endif
// clang-format on

struct EntityArmorEquipmentSlotMappingDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkb608de;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _setArmorSlot(::std::string const& slot);

#if defined(LL_PLAT_A)
    MCNAPI void initialize(::EntityContext& entity, ::EntityArmorEquipmentSlotMappingComponent& component) const;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void buildSchema(
        ::std::shared_ptr<
            ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::EntityArmorEquipmentSlotMappingDefinition>>& root
    );
#endif
    // NOLINTEND
};
