#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_130 {

struct AddRiderComponentDefinition {
public:
    // AddRiderComponentDefinition inner types declare
    // clang-format off
    struct RiderData;
    // clang-format on

    // AddRiderComponentDefinition inner types define
    struct RiderData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string mEntityType;
        ::std::string mSpawnEvent;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI RiderData(::SharedTypes::v1_21_130::AddRiderComponentDefinition::RiderData const&);

        MCNAPI ::SharedTypes::v1_21_130::AddRiderComponentDefinition::RiderData&
        operator=(::SharedTypes::v1_21_130::AddRiderComponentDefinition::RiderData&&);
#endif

#if defined(LL_PLAT_A)
        MCNAPI bool operator==(::SharedTypes::v1_21_130::AddRiderComponentDefinition::RiderData const&) const;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        RiderData& operator=(RiderData const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor(::SharedTypes::v1_21_130::AddRiderComponentDefinition::RiderData const&);
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::SharedTypes::v1_21_130::AddRiderComponentDefinition::RiderData> mRiders;
    ::std::string                                                                   mEntityType;
    ::std::string                                                                   mSpawnEvent;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~AddRiderComponentDefinition();

#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_21_130::AddRiderComponentDefinition&
    operator=(::SharedTypes::v1_21_130::AddRiderComponentDefinition&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AddRiderComponentDefinition& operator=(AddRiderComponentDefinition const&);
    AddRiderComponentDefinition();
    AddRiderComponentDefinition(AddRiderComponentDefinition const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_130
