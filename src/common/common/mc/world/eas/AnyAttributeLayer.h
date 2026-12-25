#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace EAS { class AttributeLayer; }
namespace EAS { class BiomeAttributeLayer; }
// clang-format on

namespace EAS {

class AnyAttributeLayer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk640e92;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit AnyAttributeLayer(::std::unique_ptr<::EAS::AttributeLayer>);

    explicit AnyAttributeLayer(::std::unique_ptr<::EAS::BiomeAttributeLayer>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AnyAttributeLayer& operator=(AnyAttributeLayer const&);
    AnyAttributeLayer();
    // NOLINTEND
};

} // namespace EAS
