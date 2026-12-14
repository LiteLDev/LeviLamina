#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class DimensionManager;
struct DimensionType;
// clang-format on

namespace EAS {

class BiomeAttributeLayer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk437938;
    ::ll::UntypedStorage<4, 4>  mUnk8928a3;
    ::ll::UntypedStorage<4, 4>  mUnkb28b02;
    ::ll::UntypedStorage<8, 24> mUnk5336f6;
    ::ll::UntypedStorage<1, 1>  mUnk60b112;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BiomeAttributeLayer(::DimensionType, ::Bedrock::NotNullNonOwnerPtr<::DimensionManager const>, int, float);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BiomeAttributeLayer& operator=(BiomeAttributeLayer const&);
    BiomeAttributeLayer();
    // NOLINTEND
};

} // namespace EAS
