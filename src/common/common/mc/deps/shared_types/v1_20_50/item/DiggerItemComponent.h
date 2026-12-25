#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/BlockDescriptor.h"
#include "mc/deps/shared_types/legacy/DefinitionTrigger.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_20_50 {

struct DiggerItemComponent {
public:
    // DiggerItemComponent inner types declare
    // clang-format off
    struct BlockInfo;
    // clang-format on

    // DiggerItemComponent inner types define
    struct BlockInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::SharedTypes::Legacy::BlockDescriptor   filter;
        int                                      destroySpeed;
        ::SharedTypes::Legacy::DefinitionTrigger onDigDeprecated;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI bool operator==(::SharedTypes::v1_20_50::DiggerItemComponent::BlockInfo const&) const;

        MCNAPI BlockInfo(::SharedTypes::v1_20_50::DiggerItemComponent::BlockInfo const&);

        MCNAPI BlockInfo(::SharedTypes::v1_20_50::DiggerItemComponent::BlockInfo&&);

        MCNAPI ~BlockInfo();

        MCNAPI ::SharedTypes::v1_20_50::DiggerItemComponent::BlockInfo&
        operator=(::SharedTypes::v1_20_50::DiggerItemComponent::BlockInfo&&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        BlockInfo& operator=(BlockInfo const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::SharedTypes::v1_20_50::DiggerItemComponent::BlockInfo const&);

        MCNAPI void* $constructor(::SharedTypes::v1_20_50::DiggerItemComponent::BlockInfo&&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::SharedTypes::v1_20_50::DiggerItemComponent::BlockInfo> mDestroySpeeds;
    bool                                                                   mUseEfficiency;
    ::std::optional<::SharedTypes::Legacy::DefinitionTrigger>              mOnDigDeprecated;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ~DiggerItemComponent();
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
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_20_50
