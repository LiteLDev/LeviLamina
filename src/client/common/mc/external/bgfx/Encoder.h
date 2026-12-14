#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/bgfx/Access.h"
#include "mc/external/bgfx/TextureFormat.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace bgfx { struct AccelerationStructureHandle; }
namespace bgfx { struct DynamicIndexBufferHandle; }
namespace bgfx { struct DynamicVertexBufferHandle; }
namespace bgfx { struct IndexBufferHandle; }
namespace bgfx { struct IndirectBufferHandle; }
namespace bgfx { struct InstanceDataBuffer; }
namespace bgfx { struct NativeCommandListScope; }
namespace bgfx { struct ProgramHandle; }
namespace bgfx { struct RayTracingConfiguration; }
namespace bgfx { struct RayTracingResources; }
namespace bgfx { struct ShaderBufferHandle; }
#endif
namespace bgfx { struct TextureHandle; }
#if defined(LL_PLAT_A)
namespace bgfx { struct UniformHandle; }
namespace bgfx { struct VertexBufferHandle; }
namespace bgfx { struct VertexDeclHandle; }
#endif
// clang-format on

namespace bgfx {

struct Encoder {
public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void blit(
        ushort                _id,
        ::bgfx::TextureHandle _dst,
        uchar                 _dstMip,
        ushort                _dstX,
        ushort                _dstY,
        ushort                _dstZ,
        ::bgfx::TextureHandle _src,
        uchar                 _srcMip,
        ushort                _srcX,
        ushort                _srcY,
        ushort                _srcZ,
        ushort                _width,
        ushort                _height,
        ushort                _depth
    );

#if defined(LL_PLAT_A)
    MCNAPI void discard();

    MCNAPI void dispatch(ushort _id, ::bgfx::ProgramHandle _program, uint _numX, uint _numY, uint _numZ);

    MCNAPI void doAllRayTracing(
        ushort                                 _id,
        ::bgfx::RayTracingConfiguration const& rtConfig,
        ::bgfx::RayTracingResources const&     rtResources,
        uint                                   _width,
        uint                                   _height
    );

    MCNAPI void native(ushort _id, void (*_callback)(void*, ::bgfx::NativeCommandListScope*), void* _userData);

    MCNAPI void
    setBuffer(uchar _stage, ::bgfx::DynamicIndexBufferHandle _handle, ::bgfx::Access::Enum _access, uint _offset);

    MCNAPI void
    setBuffer(uchar _stage, ::bgfx::DynamicVertexBufferHandle _handle, ::bgfx::Access::Enum _access, uint _offset);

    MCNAPI void setBuffer(uchar _stage, ::bgfx::IndexBufferHandle _handle, ::bgfx::Access::Enum _access, uint _offset);

    MCNAPI void
    setBuffer(uchar _stage, ::bgfx::IndirectBufferHandle _handle, ::bgfx::Access::Enum _access, uint _offset);

    MCNAPI void setBuffer(uchar _stage, ::bgfx::UniformHandle _sampler, ::bgfx::AccelerationStructureHandle _handle);

    MCNAPI void setBuffer(
        uchar                      _stage,
        ::bgfx::UniformHandle      _sampler,
        ::bgfx::ShaderBufferHandle _handle,
        ::bgfx::Access::Enum       _access,
        uint                       _offset
    );

    MCNAPI void setBuffer(uchar _stage, ::bgfx::VertexBufferHandle _handle, ::bgfx::Access::Enum _access, uint _offset);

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

    MCNAPI void setDepthBias(int _biasConst, float _biasSlope, float _biasClamp);

    MCNAPI void setImage(
        uchar                       _stage,
        ::bgfx::TextureHandle       _handle,
        uchar                       _mip,
        ::bgfx::Access::Enum        _access,
        ::bgfx::TextureFormat::Enum _format
    );
#endif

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

#if defined(LL_PLAT_A)
    MCNAPI void
    setIndexBuffer(::bgfx::DynamicIndexBufferHandle _handle, uint _firstIndex, uint _numIndices, uint _indexSize);

    MCNAPI void setIndexBuffer(::bgfx::IndexBufferHandle _handle, uint _firstIndex, uint _numIndices, uint _indexSize);

    MCNAPI void setInstanceCount(uint _numInstances);

    MCNAPI void setInstanceDataBuffer(::bgfx::InstanceDataBuffer const* _idb, uint _start, uint _num);

    MCNAPI void setMarker(char const* _marker);

    MCNAPI void setSamplerState(uchar _stage, uint _flags, uint _bindToSlots);

    MCNAPI ushort setScissor(ushort _x, ushort _y, ushort _width, ushort _height);

    MCNAPI void setState(uint64 _state, uint _rgba);

    MCNAPI void setStencil(uint _fstencil, uint _bstencil);

    MCNAPI void setTexture(uchar _stage, ::bgfx::UniformHandle _sampler, ::bgfx::TextureHandle _handle, uint _flags);

    MCNAPI void setTexturesAsRanged(
        uchar                        _stage,
        ::bgfx::TextureHandle const* _textureHandles,
        uint64                       _textureHandleStride,
        uint const*                  _flags,
        uint64                       _flagStride,
        uint64                       _count,
        uint                         _offset
    );

    MCNAPI uint setTransform(void const* _mtx, ushort _num);

    MCNAPI void setUniform(::bgfx::UniformHandle _handle, void const* _value, ushort _num);

    MCNAPI void setVertexBuffer(
        uchar                             _stream,
        ::bgfx::DynamicVertexBufferHandle _handle,
        uint                              _bytesOffset,
        uint                              _numVertices,
        ::bgfx::VertexDeclHandle          _decl,
        uint                              _declStride
    );

    MCNAPI void
    setVertexBuffer(uchar _stream, ::bgfx::VertexBufferHandle _handle, uint _startVertex, uint _numVertices);

    MCNAPI void submit(ushort _id, ::bgfx::ProgramHandle _program, int _depth, bool _preserveState);

    MCNAPI void touch(ushort _id);
#endif
    // NOLINTEND
};

} // namespace bgfx
