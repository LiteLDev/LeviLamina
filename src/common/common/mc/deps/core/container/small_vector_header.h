#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::detail {

class small_vector_header {
public:
    // small_vector_header inner types define
    using size_type = uint;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnka447ea;
    ::ll::UntypedStorage<4, 4> mUnkdd6e2a;
    ::ll::UntypedStorage<4, 4> mUnkb8bf4a;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    small_vector_header(::std::byte* const, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    small_vector_header& operator=(small_vector_header const&);
    small_vector_header();
    // NOLINTEND
};

} // namespace Bedrock::detail
