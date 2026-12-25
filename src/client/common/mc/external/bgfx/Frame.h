#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/bgfx/CommandBuffer.h"
#include "mc/external/bgfx/FrameCache.h"
#include "mc/external/bgfx/Resolution.h"
#include "mc/external/bgfx/View.h"
#include "mc/external/bgfx/ViewStats.h"

// auto generated forward declare list
// clang-format off
namespace bgfx { class UniformBuffer; }
namespace bgfx { struct RangedBindings; }
namespace bgfx { struct TextVideoMem; }
namespace bgfx { struct TransientIndexBuffer; }
namespace bgfx { struct TransientVertexBuffer; }
// clang-format on

namespace bgfx {

struct Frame {
public:
    // Frame inner types define
    template <typename T0, uint T1>
    struct FreeHandle {};

public:
    // member variables
    // NOLINTBEGIN
    ushort                                              m_viewRemap[256];
    float                                               m_colorPalette[16][4];
    ::bgfx::View                                        m_view[256];
    int                                                 m_occlusion[256];
    uint64                                              m_sortKeys[65536];
    ushort                                              m_sortValues[65536];
    ::ll::UntypedStorage<64, 8388608>                   m_renderItem;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(88, 120)>     m_renderItemBind;
    ::bgfx::RangedBindings*                             m_rangedRenderItemBind[65536];
    uint                                                m_blitKeys[1025];
    ::ll::UntypedStorage<64, 65600>                     m_blitItem;
    ::bgfx::FrameCache                                  m_frameCache;
    ::bgfx::UniformBuffer**                             m_uniformBuffer;
    uint                                                m_numRenderItems;
    ushort                                              m_numBlitItems;
    uint                                                m_iboffset;
    uint                                                m_vboffset;
    ::bgfx::TransientIndexBuffer*                       m_transientIb;
    ::bgfx::TransientVertexBuffer*                      m_transientVb;
    ::bgfx::Resolution                                  m_resolution;
    uint                                                m_debug;
    ::bgfx::CommandBuffer                               m_cmdPre;
    ::bgfx::CommandBuffer                               m_cmdPost;
    ::ll::UntypedStorage<2, LL_PLATVAL_SC(32770, 8194)> m_freeIndexBuffer;
    ::ll::UntypedStorage<2, 130>                        m_freeVertexDecl;
    ::ll::UntypedStorage<2, LL_PLATVAL_SC(32770, 8194)> m_freeVertexBuffer;
    ::ll::UntypedStorage<2, 8194>                       m_freeShader;
    ::ll::UntypedStorage<2, 4098>                       m_freeProgram;
    ::ll::UntypedStorage<8, 8224>                       m_freeTexture;
    ::ll::UntypedStorage<2, 8194>                       m_freeShaderBuffer;
    ::ll::UntypedStorage<2, 258>                        m_freeFrameBuffer;
    ::ll::UntypedStorage<2, 1026>                       m_freeUniform;
    ::ll::UntypedStorage<2, 65538>                      m_freeAccelerationStructure;
    ::bgfx::TextVideoMem*                               m_textVideoMem;
    ::ll::UntypedStorage<8, 216>                        m_perfStats;
    ushort                                              m_numViewStats;
    ::bgfx::ViewStats                                   m_viewStats[256];
    int64                                               m_waitSubmit;
    int64                                               m_waitRender;
    uint                                                m_frameNum;
    ::ll::UntypedStorage<4, 488>                        m_rtConfig;
    ::ll::UntypedStorage<8, 192>                        m_rtResources;
    bool                                                m_capture;
    bool                                                m_skipFlip;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Frame();

    MCNAPI ~Frame();

    MCNAPI void cloneRangedBindingsToRenderItem(uint _renderItemIdx, ::bgfx::RangedBindings const& _rangedBindings);

    MCNAPI void create();

    MCNAPI void destroy();

    MCNAPI void sort();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace bgfx
