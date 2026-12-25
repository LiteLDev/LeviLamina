#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class EntityContext;
#endif
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
namespace brstd { template <typename T0, typename T1, typename T2> class flat_set; }
#if defined(LL_PLAT_A)
struct LookedAtComponent;
#endif
// clang-format on

struct LookedAtDefinition {
public:
    // LookedAtDefinition inner types declare
    // clang-format off
    struct LookAtLocation;
    // clang-format on

    // LookedAtDefinition inner types define
    using LookAtLocationSet = ::brstd::flat_set<
        ::LookedAtDefinition::LookAtLocation,
        ::std::less<void>,
        ::std::vector<::LookedAtDefinition::LookAtLocation>>;

    struct LookAtLocation {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnk6c4056;
        ::ll::UntypedStorage<4, 4> mUnk413049;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI void setLocation(::std::string const& str);
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(104, 96)> mUnka390b9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(104, 96)> mUnkf9683d;
    ::ll::UntypedStorage<8, 64>                     mUnk6655a7;
    ::ll::UntypedStorage<8, 24>                     mUnk278cb1;
    ::ll::UntypedStorage<4, 8>                      mUnkdb9c8e;
    ::ll::UntypedStorage<1, 1>                      mUnkcdea72;
    ::ll::UntypedStorage<4, 4>                      mUnk779dda;
    ::ll::UntypedStorage<4, 4>                      mUnk577c86;
    ::ll::UntypedStorage<4, 4>                      mUnk41c854;
    ::ll::UntypedStorage<1, 1>                      mUnk21134d;
    ::ll::UntypedStorage<1, 1>                      mUnkaa520a;
    ::ll::UntypedStorage<1, 1>                      mUnkef3718;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI LookedAtDefinition();

    MCNAPI void initialize(::EntityContext&, ::LookedAtComponent& component) const;
#endif

    MCNAPI void setFieldOfView(float const& fieldOfViewInDegrees);

    MCNAPI void setLineOfSightObstructionType(::std::string const& str);

    MCNAPI void setSetTargetMode(::std::string const& str);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LookedAtDefinition() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LookedAtDefinition& operator=(LookedAtDefinition const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void buildSchema(
        ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::LookedAtDefinition>>& root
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
