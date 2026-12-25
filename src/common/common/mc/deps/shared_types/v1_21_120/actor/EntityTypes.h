#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_21_120 { struct MobDescriptor; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_120 {

struct EntityTypes {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::SharedTypes::v1_21_120::MobDescriptor> mDescriptors;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~EntityTypes();

    MCNAPI bool operator==(::SharedTypes::v1_21_120::EntityTypes const&) const;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

#if defined(LL_PLAT_A)
    MCNAPI static void fromDescriptor(
        ::SharedTypes::v1_21_120::EntityTypes&   entityTypes,
        ::SharedTypes::v1_21_120::MobDescriptor& descriptor
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_120
