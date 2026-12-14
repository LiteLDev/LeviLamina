#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Core {

class UnzipInternals : public ::ll::IndirectReturn<UnzipInternals> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk8cf14c;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit UnzipInternals(void*);

    ~UnzipInternals() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UnzipInternals& operator=(UnzipInternals const&);
    UnzipInternals();
    // NOLINTEND
};

} // namespace Core
