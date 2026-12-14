#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/bgfx/fatal/Fatal.h"

namespace bgfx {

class FatalError : public ::ll::IndirectReturn<FatalError> {
public:
    // member variables
    // NOLINTBEGIN
    ::bgfx::Fatal::Enum m_error;
    HRESULT             m_hResult;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FatalError() = default;
    // NOLINTEND
};

} // namespace bgfx
