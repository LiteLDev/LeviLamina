#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/bgfx/FrameBufferHandle.h"
#include "mc/external/bgfx/Matrix4.h"

namespace bgfx {

struct alignas(64) View {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 16> m_clear;
    ::ll::UntypedStorage<2, 8>  m_rect;
    ::ll::UntypedStorage<2, 8>  m_scissor;
    ::bgfx::Matrix4             m_view;
    ::bgfx::Matrix4             m_proj;
    ::bgfx::Matrix4             m_prevView;
    ::bgfx::Matrix4             m_prevProj;
    float                       m_prevWorldPosOffset[4];
    ::bgfx::FrameBufferHandle   m_fbh;
    uchar                       m_mode;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void setTransform(
        void const* _view,
        void const* _proj,
        void const* _prevView,
        void const* _prevProj,
        void const* _prevWorldPosOffset
    );
#endif
    // NOLINTEND
};

} // namespace bgfx
