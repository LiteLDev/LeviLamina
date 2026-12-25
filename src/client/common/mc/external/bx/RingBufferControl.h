#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bx {

class RingBufferControl {
public:
    // member variables
    // NOLINTBEGIN
    uint const m_size;
    uint       m_current;
    uint       m_write;
    uint       m_read;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RingBufferControl(::bx::RingBufferControl const&) = default;

    explicit RingBufferControl(uint);

    ~RingBufferControl() = default;

    ::bx::RingBufferControl& operator=(::bx::RingBufferControl const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RingBufferControl();
    // NOLINTEND
};

} // namespace bx
