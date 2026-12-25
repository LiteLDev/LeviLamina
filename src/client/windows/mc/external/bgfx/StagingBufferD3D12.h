#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/bgfx/HeapProperty.h"

// auto generated forward declare list
// clang-format off
struct ID3D12Resource;
// clang-format on

namespace bgfx::d3d12 {

class StagingBufferD3D12 {
public:
    // member variables
    // NOLINTBEGIN
    ::ID3D12Resource*                 m_upload;
    uint64                            m_gpuVA;
    uchar*                            m_data;
    uint                              m_size;
    ::bgfx::d3d12::HeapProperty::Enum m_properties;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StagingBufferD3D12() = default;

    ~StagingBufferD3D12() = default;
    // NOLINTEND
};

} // namespace bgfx::d3d12
