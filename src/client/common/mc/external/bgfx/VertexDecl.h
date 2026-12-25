#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/external/bgfx/Attrib.h"
#include "mc/external/bgfx/AttribType.h"
#include "mc/external/bgfx/RendererType.h"
#endif

namespace bgfx {

struct VertexDecl {
public:
    // member variables
    // NOLINTBEGIN
    uint   m_hash;
    ushort m_stride;
    ushort m_offset[19];
    ushort m_attributes[19];
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI VertexDecl();

    MCNAPI ::bgfx::VertexDecl&
    add(::bgfx::Attrib::Enum _attrib, uchar _num, ::bgfx::AttribType::Enum _type, bool _normalized, bool _asInt);

    MCNAPI ::bgfx::VertexDecl& begin(::bgfx::RendererType::Enum _renderer);

    MCNAPI void decode(
        ::bgfx::Attrib::Enum      _attrib,
        uchar&                    _num,
        ::bgfx::AttribType::Enum& _type,
        bool&                     _normalized,
        bool&                     _asInt
    ) const;

    MCNAPI void end();

    MCNAPI ::bgfx::VertexDecl& skip(uchar _num);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    VertexDecl() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

} // namespace bgfx
