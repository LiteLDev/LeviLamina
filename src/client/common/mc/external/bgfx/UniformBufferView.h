#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace bgfx { class UniformBuffer; }
// clang-format on

namespace bgfx {

class UniformBufferView {
public:
    // member variables
    // NOLINTBEGIN
    ::bgfx::UniformBuffer const* m_uniforms;
    uint                         m_size;
    uint                         m_pos;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UniformBufferView() = default;

    explicit UniformBufferView(::bgfx::UniformBuffer const&);
    // NOLINTEND
};

} // namespace bgfx
