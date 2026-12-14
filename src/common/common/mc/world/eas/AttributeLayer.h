#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
namespace EAS { class AttributeRegistry; }
namespace EAS { struct AttributeLayerData; }
struct DimensionType;
// clang-format on

namespace EAS {

class AttributeLayer {
public:
    // AttributeLayer inner types define
    enum class DirtyFlag : uchar {
        InitLayer           = 0,
        UpdateLayerSettings = 1,
        UpdateAttribute     = 2,
        RemoveAttribute     = 3,
        COUNT               = 4,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk2b6846;
    ::ll::UntypedStorage<4, 4>                     mUnkabf588;
    ::ll::UntypedStorage<4, 12>                    mUnk82354d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnkd96491;
    ::ll::UntypedStorage<8, 24>                    mUnk284c6e;
    ::ll::UntypedStorage<1, 1>                     mUnkeee1d0;
    ::ll::UntypedStorage<8, 24>                    mUnk9706b4;
    ::ll::UntypedStorage<8, 24>                    mUnk2d9bab;
    ::ll::UntypedStorage<8, 24>                    mUnkcfc8c6;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AttributeLayer(
        ::Bedrock::NotNullNonOwnerPtr<::EAS::AttributeRegistry const> const&,
        ::DimensionType,
        ::std::string const&,
        int,
        float
    );

    AttributeLayer(
        ::Bedrock::NotNullNonOwnerPtr<::EAS::AttributeRegistry const> const&,
        ::EAS::AttributeLayerData const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AttributeLayer& operator=(AttributeLayer const&);
    AttributeLayer();
    // NOLINTEND
};

} // namespace EAS
