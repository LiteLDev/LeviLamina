#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct CompressionHeader : public ::ll::IndirectReturn<CompressionHeader> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnkf59a1a;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CompressionHeader() = default;

    explicit CompressionHeader(uchar);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CompressionHeader& operator=(CompressionHeader const&);
    // NOLINTEND
};
