#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/shared_types/versionless/SoundEventName.h"
#include "mc/deps/shared_types/v1_26_30/item/UseModifiersItemComponent.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_50 {

struct UseModifiersItemComponent {
public:
    // UseModifiersItemComponent inner types define
    using StartUsing = ::SharedTypes::v1_26_30::UseModifiersItemComponent::StartUsing;

public:
    // member variables
    // NOLINTBEGIN
    float                                                          mUseDuration;
    bool                                                           mEmitVibrations;
    ::std::optional<::SharedTypes::Versionless::SoundEventName>    mStartSound;
    ::std::optional<float>                                         mMovementModifier;
    ::SharedTypes::v1_26_30::UseModifiersItemComponent::StartUsing mStartUsing;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~UseModifiersItemComponent();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

    MCNAPI static void upgrade(
        ::SharedTypes::v1_26_30::UseModifiersItemComponent const& old,
        ::SharedTypes::v1_26_50::UseModifiersItemComponent&       current
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_50
