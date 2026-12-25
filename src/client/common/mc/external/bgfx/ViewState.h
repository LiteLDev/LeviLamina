#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/bgfx/Matrix4.h"

// auto generated forward declare list
// clang-format off
namespace bgfx { struct Frame; }
// clang-format on

namespace bgfx {

struct ViewState {
public:
    // member variables
    // NOLINTBEGIN
    ::bgfx::Matrix4            m_viewTmp[256];
    ::bgfx::Matrix4            m_viewProj[256];
    ::bgfx::Matrix4*           m_view;
    ::ll::UntypedStorage<2, 8> m_rect;
    ::bgfx::Matrix4            m_invView;
    ::bgfx::Matrix4            m_invProj;
    ::bgfx::Matrix4            m_invViewProj;
    ::bgfx::Matrix4            m_prevViewProj[256];
    float                      m_alphaRef;
    float                      m_prevWorldPosOffset[256][4];
    ushort                     m_invViewCached;
    ushort                     m_invProjCached;
    ushort                     m_invViewProjCached;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void reset(::bgfx::Frame const* _frame);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ViewState() = default;

    explicit ViewState(::bgfx::Frame const*);
    // NOLINTEND
};

} // namespace bgfx
