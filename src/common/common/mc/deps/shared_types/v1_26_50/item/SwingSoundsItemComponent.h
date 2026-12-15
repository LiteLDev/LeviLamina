#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/shared_types/versionless/SoundEventName.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_21_90 { struct SwingSoundsItemComponent; }
#if !defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace SharedTypes::v1_26_50 {

struct SwingSoundsItemComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::SharedTypes::Versionless::SoundEventName> mAttackMissSound;
    ::std::optional<::SharedTypes::Versionless::SoundEventName> mAttackHitSound;
    ::std::optional<::SharedTypes::Versionless::SoundEventName> mAttackCriticalHitSound;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ~SwingSoundsItemComponent();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif

    MCNAPI static void upgrade(
        ::SharedTypes::v1_21_90::SwingSoundsItemComponent const& old,
        ::SharedTypes::v1_26_50::SwingSoundsItemComponent&       current
    );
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
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_50
