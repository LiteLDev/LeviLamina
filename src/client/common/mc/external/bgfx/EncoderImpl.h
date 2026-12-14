#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/bgfx/Access.h"
#include "mc/external/bgfx/RenderDraw.h"
#include "mc/external/bgfx/TextureFormat.h"
#include "mc/external/bgfx/UniformType.h"

// auto generated forward declare list
// clang-format off
namespace bgfx { struct Frame; }
namespace bgfx { struct NativeCommandListScope; }
namespace bgfx { struct OcclusionQueryHandle; }
namespace bgfx { struct ProgramHandle; }
namespace bgfx { struct RangedBindings; }
namespace bgfx { struct RayTracingConfiguration; }
namespace bgfx { struct RayTracingResources; }
namespace bgfx { struct ShaderBufferHandle; }
namespace bgfx { struct TextureHandle; }
namespace bgfx { struct TinyStlAllocator; }
namespace bgfx { struct UniformHandle; }
namespace tinystl { template <typename T0, typename T1> class unordered_set; }
// clang-format on

namespace bgfx {

struct EncoderImpl {
public:
    // EncoderImpl inner types define
    using HandleSet = ::tinystl::unordered_set<ushort, ::bgfx::TinyStlAllocator>;

public:
    // member variables
    // NOLINTBEGIN
    ::bgfx::Frame*                                      m_frame;
    ::ll::UntypedStorage<4, 16>                         m_key;
    ::bgfx::RenderDraw                                  m_draw;
    ::ll::UntypedStorage<LL_PLATVAL_SC(64, 32), 64>     m_compute;
    ::ll::UntypedStorage<64, 64>                        m_native;
    ::ll::UntypedStorage<64, LL_PLATVAL_SC(1280, 1344)> m_bind;
    ::bgfx::RangedBindings*                             m_rangedBindings;
    bool                                                m_isDirty;
    uint                                                m_numSubmitted;
    uint                                                m_numDropped;
    uint                                                m_uniformBegin;
    uint                                                m_uniformEnd;
    uint                                                m_numVertices[4];
    uchar                                               m_uniformIdx;
    bool                                                m_discard;
    ::ll::UntypedStorage<8, 32>                         m_uniformSet;
    ::ll::UntypedStorage<8, 32>                         m_occlusionQuerySet;
    int64                                               m_cpuTimeBegin;
    int64                                               m_cpuTimeEnd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void discard();

    MCNAPI void dispatch(ushort _id, ::bgfx::ProgramHandle _handle, uint _numX, uint _numY, uint _numZ);

    MCNAPI void doAllRayTracing(
        ushort                                 _id,
        ::bgfx::RayTracingConfiguration const& rtConfig,
        ::bgfx::RayTracingResources const&     rtResources,
        uint                                   _width,
        uint                                   _height
    );

    MCNAPI void native(ushort _id, void (*_callback)(void*, ::bgfx::NativeCommandListScope*), void* _userData);

    MCNAPI void setBuffersAsRanged(
        uchar                             _stage,
        ::bgfx::ShaderBufferHandle const* _shaderBufferHandles,
        uint64                            _shaderBufferHandleStride,
        ::bgfx::Access::Enum const*       _access,
        uint64                            _accessStride,
        uint const*                       _bufferOffset,
        uint64                            _bufferOffsetStride,
        uint64                            _count,
        uint                              _arrayIndexOffset
    );

    MCNAPI void setImagesAsRanged(
        uchar                              _stage,
        ::bgfx::TextureHandle const*       _textureHandles,
        uint64                             _textureHandleStride,
        uchar const*                       _mips,
        uint64                             _mipsStride,
        ::bgfx::Access::Enum const*        _access,
        uint64                             _accessStride,
        ::bgfx::TextureFormat::Enum const* _format,
        uint64                             _formatStride,
        uint64                             _count,
        uint                               _offset
    );

    MCNAPI void setTexturesAsRanged(
        uchar                        _stage,
        ::bgfx::TextureHandle const* _textureHandles,
        uint64                       _textureHandleStride,
        uint const*                  _flags,
        uint64                       _flagStride,
        uint64                       _count,
        uint                         _offset
    );

    MCNAPI void
    setUniform(::bgfx::UniformType::Enum _type, ::bgfx::UniformHandle _handle, void const* _value, ushort _num);

    MCNAPI void submit(
        ushort                       _id,
        ::bgfx::ProgramHandle        _program,
        ::bgfx::OcclusionQueryHandle _occlusionQuery,
        int                          _depth,
        bool                         _preserveState
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EncoderImpl() = default;

    ~EncoderImpl() = default;
    // NOLINTEND
};

} // namespace bgfx
