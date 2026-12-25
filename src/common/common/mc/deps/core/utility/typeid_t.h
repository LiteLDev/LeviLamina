#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock {

template <typename T0>
class typeid_t : public ::ll::IndirectReturn<typeid_t<T0>> {
public:
    // typeid_t inner types define
    enum class NewIDType : uint {
        New = 0,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnk1683e4;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    typeid_t() = default;

    typeid_t(::Bedrock::typeid_t<T0> const&);

    explicit typeid_t(typename ::Bedrock::typeid_t<T0>::NewIDType);
    // NOLINTEND
};

} // namespace Bedrock
