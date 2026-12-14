#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/external/bgfx/AccelerationStructureBuildFlags.h"
#endif
#if defined(LL_PLAT_C)
#include "mc/external/bgfx/Attrib.h"
#endif
#include "mc/external/bgfx/BackbufferRatio.h"
#include "mc/external/bgfx/InitResult.h"
#if defined(LL_PLAT_C)
#include "mc/external/bgfx/NvApiStatus.h"
#endif
#include "mc/external/bgfx/RenderFrame.h"
#include "mc/external/bgfx/RendererType.h"
#include "mc/external/bgfx/TextureFormat.h"
#if defined(LL_PLAT_A)
#include "mc/external/bgfx/Topology.h"
#include "mc/external/bgfx/UniformType.h"
#include "mc/external/bgfx/ViewMode.h"
#endif
#include "mc/external/bgfx/error_state/ErrorState.h"
#include "mc/external/bgfx/fatal/Fatal.h"
#include "mc/external/bgfx/predefined_uniform/PredefinedUniform.h"

// auto generated forward declare list
// clang-format off
namespace bgfx { class AllocatorStub; }
namespace bgfx { class UniformBuffer; }
#if defined(LL_PLAT_A)
namespace bgfx { struct AccelerationStructureHandle; }
namespace bgfx { struct Attachment; }
#endif
#if defined(LL_PLAT_C)
namespace bgfx { struct AttribToId; }
#endif
namespace bgfx { struct CallbackI; }
namespace bgfx { struct CallbackStub; }
namespace bgfx { struct Caps; }
namespace bgfx { struct Context; }
namespace bgfx { struct DREDData; }
#if defined(LL_PLAT_C)
namespace bgfx { struct DxbcContext; }
namespace bgfx { struct DxbcInstruction; }
namespace bgfx { struct DxbcOpcodeInfo; }
namespace bgfx { struct DxbcOperand; }
namespace bgfx { struct DxbcSignature; }
namespace bgfx { struct DxbcSubOperand; }
#endif
#if defined(LL_PLAT_A)
namespace bgfx { struct DynamicIndexBufferHandle; }
#endif
namespace bgfx { struct DynamicVertexBufferHandle; }
namespace bgfx { struct EmbeddedShader; }
#if defined(LL_PLAT_A)
namespace bgfx { struct Encoder; }
namespace bgfx { struct FrameBufferHandle; }
namespace bgfx { struct IndexBufferHandle; }
#endif
namespace bgfx { struct Init; }
namespace bgfx { struct InitStats; }
#if defined(LL_PLAT_A)
namespace bgfx { struct InstanceDataBuffer; }
#endif
namespace bgfx { struct InternalData; }
namespace bgfx { struct Memory; }
#if defined(LL_PLAT_C)
namespace bgfx { struct NvMemoryInfoV2; }
namespace bgfx { struct NvPhysicalGpuHandle; }
#endif
namespace bgfx { struct PlatformData; }
#if defined(LL_PLAT_A)
namespace bgfx { struct ProgramHandle; }
#endif
namespace bgfx { struct RendererContextI; }
namespace bgfx { struct RendererCreator; }
#if defined(LL_PLAT_A)
namespace bgfx { struct ShaderBufferHandle; }
#endif
namespace bgfx { struct ShaderHandle; }
#if defined(LL_PLAT_A)
namespace bgfx { struct Stats; }
#endif
namespace bgfx { struct TestingCallbackI; }
namespace bgfx { struct TextVideoMem; }
namespace bgfx { struct TextVideoMemBlitter; }
namespace bgfx { struct TextureHandle; }
#if defined(LL_PLAT_A)
namespace bgfx { struct TextureInfo; }
namespace bgfx { struct TopLevelInstanceDesc; }
namespace bgfx { struct UniformHandle; }
namespace bgfx { struct UniformInfo; }
namespace bgfx { struct VertexBufferHandle; }
namespace bgfx { struct VertexDecl; }
#endif
namespace bgfx { struct VertexDeclHandle; }
#if defined(LL_PLAT_A)
namespace bgfx { struct ViewStats; }
namespace bimg { struct ImageContainer; }
#endif
namespace brstd { template <typename T0, typename T1, typename T2> class flat_set; }
namespace bx { class Error; }
namespace bx { struct AllocatorI; }
#if defined(LL_PLAT_C)
namespace bx { struct ReaderI; }
namespace bx { struct ReaderSeekerI; }
struct _GUID;
#endif
// clang-format on

namespace bgfx {

// functions
// NOLINTBEGIN
MCNAPI void
blit(::bgfx::RendererContextI* _renderCtx, ::bgfx::TextVideoMemBlitter& _blitter, ::bgfx::TextVideoMem const& _mem);

#if defined(LL_PLAT_C)
MCNAPI void charsetFillTexture(uchar const* _charset, uchar* _rgba, uint _height, uint _pitch, uint _bpp);

MCNAPI int compareDescending(void const* _lhs, void const* _rhs);
#endif

MCNAPI ::bgfx::InitResult continueInit(::bgfx::Init const& _init, bool async);

MCNAPI ::bgfx::ShaderHandle
createEmbeddedShader(::bgfx::EmbeddedShader const* _es, ::bgfx::RendererType::Enum _type, char const* _name);

#if defined(LL_PLAT_C)
MCNAPI ::bgfx::TextureHandle createTexture2D(
    ::bgfx::BackbufferRatio::Enum _ratio,
    ushort                        _width,
    ushort                        _height,
    bool                          _hasMips,
    ushort                        _numLayers,
    ::bgfx::TextureFormat::Enum   _format,
    uint                          _flags,
    ::bgfx::Memory const*         _mem,
    uchar                         _numMips
);
#endif

MCNAPI ::bgfx::TextureHandle createTexture3D(
    ushort                      _width,
    ushort                      _height,
    ushort                      _depth,
    bool                        _hasMips,
    ::bgfx::TextureFormat::Enum _format,
    uint                        _flags,
    ::bgfx::Memory const*       _mem
);

MCNAPI ::bgfx::TextureHandle createTextureCube(
    ushort                      _size,
    bool                        _hasMips,
    ushort                      _numLayers,
    ::bgfx::TextureFormat::Enum _format,
    uint                        _flags,
    ::bgfx::Memory const*       _mem,
    uchar                       _numMips
);

MCNAPI void fatal(::bgfx::Fatal::Enum _code, char const* _format, ...);

MCNAPI uchar getSupportedRenderers(uchar max, ::bgfx::RendererType::Enum* _enum);

MCNAPI void handleErrorState(::bgfx::ErrorState::Enum errorState);

MCNAPI ::bgfx::InitResult initBegin(::bgfx::Init const& _init, ::bgfx::ErrorState::Enum& errorState);

#if defined(LL_PLAT_C)
MCNAPI void isTextureValid(
    ushort                      _depth,
    bool                        _cubeMap,
    ushort                      _numLayers,
    ::bgfx::TextureFormat::Enum _format,
    uint                        _flags,
    ::bx::Error*                _err
);
#endif

MCNAPI ::bgfx::PredefinedUniform::Enum nameToPredefinedUniformEnum(char const* _name);

#if defined(LL_PLAT_C)
MCNAPI uchar parseAttr(char*& _ptr, uchar _default);

MCNAPI uchar parseAttrTo(char*& _ptr, char _to, uchar _default);
#endif

MCNAPI ::bgfx::RenderFrame::Enum renderFrame(int _msecs);

MCNAPI ::bgfx::RendererContextI* rendererCreate(::bgfx::Init const& _init, bool asyncInit, bool& syncOptional);

MCNAPI void rendererUpdateUniforms(
    ::bgfx::RendererContextI*                                              _renderCtx,
    ::bgfx::UniformBuffer const*                                           _uniformBuffer,
    uint                                                                   _begin,
    uint                                                                   _end,
    ::brstd::flat_set<ushort, ::std::less<ushort>, ::std::vector<ushort>>* usedLocs,
    void*                                                                  _scopeContext
);

MCNAPI void schedulePreBlasSkinningDispatch(
    ::bgfx::DynamicVertexBufferHandle _preSkinVertexBufferHandle,
    uint                              _preSkinVertexOffset,
    ::bgfx::DynamicVertexBufferHandle _postSkinVertexBufferHandle,
    uint                              _postSkinVertexOffset,
    ::bgfx::VertexDeclHandle          _vertexDeclHandle,
    uint                              _vertexCount,
    ::bgfx::Memory const*             _bones,
    char const*                       _debugName
);

MCNAPI void setPaletteColor(uchar _index, uint _rgba);

MCNAPI void shutdown();

#if defined(LL_PLAT_C)
MCNAPI int read(::bx::ReaderI* _reader, ::bgfx::DxbcInstruction& _instruction, ::bx::Error* _err);

MCNAPI int read(::bx::ReaderI* _reader, ::bgfx::DxbcOperand& _operand, ::bx::Error* _err);

MCNAPI int read(::bx::ReaderI* _reader, ::bgfx::DxbcSubOperand& _subOperand, ::bx::Error* _err);

MCNAPI int read(::bx::ReaderSeekerI* _reader, ::bgfx::DxbcContext& _dxbc, ::bx::Error* _err);

MCNAPI int read(::bx::ReaderSeekerI* _reader, ::bgfx::DxbcSignature& _signature, ::bx::Error* _err);

MCNAPI ::bgfx::Attrib::Enum idToAttrib(ushort id);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::bgfx::Memory const* alloc(uint _size);

MCNAPI void allocInstanceDataBuffer(::bgfx::InstanceDataBuffer* _idb, uint _num, ushort _stride);

MCNAPI void assignMainThreadForFrame();

MCNAPI void assignRendererThreadForFrame();

MCNAPI ::bgfx::Encoder* begin();

MCNAPI void blit(
    ushort                _id,
    ::bgfx::TextureHandle _dst,
    ushort                _dstX,
    ushort                _dstY,
    ::bgfx::TextureHandle _src,
    ushort                _srcX,
    ushort                _srcY,
    ushort                _width,
    ushort                _height
);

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

MCNAPI void calcTextureSize(
    ::bgfx::TextureInfo&        _info,
    ushort                      _width,
    ushort                      _height,
    ushort                      _depth,
    bool                        _cubeMap,
    bool                        _hasMips,
    ushort                      _numLayers,
    ::bgfx::TextureFormat::Enum _format,
    uchar                       _numMips
);

MCNAPI int compareDescending(void const* _lhs, void const* _rhs);

MCNAPI ::bgfx::Memory const* copy(void const* _data, uint _size);

MCNAPI ::bgfx::AccelerationStructureHandle createBottomLevelAccelerationStructure(
    ::bgfx::AccelerationStructureHandle           _handle,
    ::bgfx::DynamicVertexBufferHandle             _vertexBufferHandle,
    ::bgfx::VertexDeclHandle                      _vertexDeclHandle,
    uint                                          _vertexCount,
    uint                                          _vertexOffset,
    ::bgfx::IndexBufferHandle                     _indexBufferHandle,
    uint                                          _indexCount,
    uint                                          _indexOffset,
    ::bgfx::AccelerationStructureBuildFlags::Enum _flags
);

MCNAPI ::bgfx::AccelerationStructureHandle createBottomLevelAccelerationStructure(
    ::bgfx::AccelerationStructureHandle           _handle,
    ::bgfx::VertexBufferHandle                    _vertexBufferHandle,
    ::bgfx::VertexDeclHandle                      _vertexDeclHandle,
    uint                                          _vertexCount,
    uint                                          _vertexOffset,
    ::bgfx::IndexBufferHandle                     _indexBufferHandle,
    uint                                          _indexCount,
    uint                                          _indexOffset,
    ::bgfx::AccelerationStructureBuildFlags::Enum _flags
);

MCNAPI ::bgfx::DynamicIndexBufferHandle createDynamicIndexBuffer(::bgfx::Memory const* _mem, ushort _flags);

MCNAPI ::bgfx::DynamicIndexBufferHandle createDynamicIndexBuffer(uint _num, ushort _flags);

MCNAPI ::bgfx::DynamicVertexBufferHandle
createDynamicVertexBuffer(::bgfx::Memory const* _mem, ::bgfx::VertexDecl const& _decl, ushort _flags);

MCNAPI ::bgfx::DynamicVertexBufferHandle
createDynamicVertexBuffer(uint _num, ::bgfx::VertexDecl const& _decl, ushort _flags);

MCNAPI ::bgfx::FrameBufferHandle
createFrameBuffer(uchar _num, ::bgfx::Attachment const* _attachment, bool _destroyTextures);

MCNAPI ::bgfx::FrameBufferHandle
createFrameBuffer(void* _nwh, ushort _width, ushort _height, ::bgfx::TextureFormat::Enum _depthFormat);

MCNAPI ::bgfx::IndexBufferHandle createIndexBuffer(::bgfx::Memory const* _mem, ushort _flags);

MCNAPI ::bgfx::ProgramHandle createProgram(::bgfx::ShaderHandle _csh, bool _destroyShader);

MCNAPI ::bgfx::ProgramHandle createProgram(::bgfx::ShaderHandle _vsh, ::bgfx::ShaderHandle _fsh, bool _destroyShaders);

MCNAPI ::bgfx::ShaderHandle createShader(::bgfx::Memory const* _mem);

MCNAPI ::bgfx::ShaderBufferHandle
createShaderBuffer(::bgfx::Memory const* _mem, uint _stride, uchar _type, ushort _flags);

MCNAPI ::bgfx::ShaderBufferHandle createShaderBuffer(uint _num, uint _stride, uchar _type, ushort _flags);

MCNAPI ::bgfx::TextureHandle createTexture2D(
    ::bgfx::BackbufferRatio::Enum _ratio,
    ushort                        _width,
    ushort                        _height,
    bool                          _hasMips,
    ushort                        _numLayers,
    ::bgfx::TextureFormat::Enum   _format,
    uint                          _flags,
    ::bgfx::Memory const*         _mem,
    uchar                         _numMips
);

MCNAPI ::bgfx::TextureHandle createTexture2D(
    ushort                      _width,
    ushort                      _height,
    bool                        _hasMips,
    ushort                      _numLayers,
    ::bgfx::TextureFormat::Enum _format,
    uint                        _flags,
    ::bgfx::Memory const*       _mem,
    uchar                       _numMips
);

MCNAPI ::bgfx::AccelerationStructureHandle createTopLevelAccelerationStructure(
    ::bgfx::AccelerationStructureHandle _handle,
    uint                                numInstances,
    ::bgfx::TopLevelInstanceDesc*       instanceDescs
);

MCNAPI ::bgfx::UniformHandle createUniform(char const* _name, ::bgfx::UniformType::Enum _type, ushort _num);

MCNAPI ::bgfx::VertexBufferHandle
createVertexBuffer(::bgfx::Memory const* _mem, ::bgfx::VertexDecl const& _decl, ushort _flags);

MCNAPI ::bgfx::VertexDeclHandle createVertexDeclHandle(::bgfx::VertexDecl const& _decl);

MCNAPI void destroy(::bgfx::AccelerationStructureHandle _handle);

MCNAPI void destroy(::bgfx::DynamicIndexBufferHandle _handle);

MCNAPI void destroy(::bgfx::DynamicVertexBufferHandle _handle);

MCNAPI void destroy(::bgfx::FrameBufferHandle _handle);

MCNAPI void destroy(::bgfx::IndexBufferHandle _handle);

MCNAPI void destroy(::bgfx::ProgramHandle _handle);

MCNAPI void destroy(::bgfx::ShaderBufferHandle _handle);

MCNAPI void destroy(::bgfx::TextureHandle _handle);

MCNAPI void destroy(::bgfx::UniformHandle _handle);

MCNAPI void destroy(::bgfx::VertexBufferHandle _handle);

MCNAPI void discard();

MCNAPI void end(::bgfx::Encoder* _encoder);

MCNAPI uint frame(uint _flags);

MCNAPI uint getAvailInstanceDataBuffer(uint _num, ushort _stride);

MCNAPI ::bgfx::Caps const* getCaps();

MCNAPI char* getDlssInfo();

MCNAPI float getFPPrecision();

MCNAPI uint64 getInternal(::bgfx::TextureHandle _handle);

MCNAPI ::bgfx::Stats const getLastFrameStats();

MCNAPI char const* getName(::bgfx::Topology::Enum _topology);

MCNAPI ::bgfx::PlatformData const* getPlatformData();

MCNAPI ::bgfx::RendererType::Enum getRendererType();

MCNAPI uint64 getRendererVersion();

MCNAPI uint64 getShaderVersion();

MCNAPI ::bgfx::Stats const getStats();

MCNAPI void getUniformInfo(::bgfx::UniformHandle _handle, ::bgfx::UniformInfo& _info);

MCNAPI ::bgfx::TextureFormat::Enum getViableTextureFormat(::bimg::ImageContainer const& _imageContainer);

MCNAPI ushort getViewStats(ushort _numViewStats, ::bgfx::ViewStats* _viewStats);

MCNAPI bool init(::bgfx::Init const& _init);

MCNAPI ::bgfx::InitResult initAsync(::bgfx::Init const& _init);

MCNAPI void isTextureValid(
    ushort                      _depth,
    bool                        _cubeMap,
    ushort                      _numLayers,
    ::bgfx::TextureFormat::Enum _format,
    uint                        _flags,
    ::bx::Error*                _err
);

MCNAPI ::bgfx::Memory const* makeRef(void const* _data, uint _size, void (*_releaseFn)(void*, void*), void* _userData);

MCNAPI uint64 overrideInternal(::bgfx::TextureHandle _handle, uint64 _ptr, uint _flags);

MCNAPI uchar parseAttr(char*& _ptr, uchar _default);

MCNAPI uchar parseAttrTo(char*& _ptr, char _to, uchar _default);

MCNAPI uint readTexture(::bgfx::TextureHandle _handle, void* _data, uchar _mip);

MCNAPI void release(::bgfx::Memory const* _mem);

MCNAPI void reset(uint _width, uint _height, uint _flags);

MCNAPI void setGraphicsDebuggerPresent(bool _present);

MCNAPI void setName(::bgfx::ShaderBufferHandle _handle, char const* _name, int _len);

MCNAPI void setName(::bgfx::ShaderHandle _handle, char const* _name, int _len);

MCNAPI void setPlatformData(::bgfx::PlatformData const& _data);

MCNAPI void setViewClear(
    ushort _id,
    ushort _flags,
    float  _depth,
    uchar  _stencil,
    uchar  _0,
    uchar  _1,
    uchar  _2,
    uchar  _3,
    uchar  _4,
    uchar  _5,
    uchar  _6,
    uchar  _7
);

MCNAPI void setViewClear(ushort _id, ushort _flags, uint _rgba, float _depth, uchar _stencil);

MCNAPI void setViewFrameBuffer(ushort _id, ::bgfx::FrameBufferHandle _handle);

MCNAPI void setViewMode(ushort _id, ::bgfx::ViewMode::Enum _mode);

MCNAPI void setViewName(ushort _id, char const* _name);

MCNAPI void setViewOrder(ushort _id, ushort _num, ushort const* _order);

MCNAPI void setViewRect(ushort _id, ushort _x, ushort _y, ::bgfx::BackbufferRatio::Enum _ratio);

MCNAPI void setViewRect(ushort _id, ushort _x, ushort _y, ushort _width, ushort _height);

MCNAPI void setViewScissor(ushort _id, ushort _x, ushort _y, ushort _width, ushort _height);

MCNAPI void setViewTransform(
    ushort      _id,
    void const* _view,
    void const* _proj,
    void const* _prevView,
    void const* _prevProj,
    void const* _prevWorldPosOffset
);

MCNAPI void touch(ushort _id);

MCNAPI void trace(char const* _filePath, ushort _line, char const* _format, ...);

MCNAPI void update(::bgfx::DynamicIndexBufferHandle _handle, uint _startIndex, ::bgfx::Memory const* _mem);

MCNAPI void update(::bgfx::DynamicVertexBufferHandle _handle, uint _startVertex, ::bgfx::Memory const* _mem);

MCNAPI void
updateOffset(::bgfx::DynamicIndexBufferHandle _handle, uint _offset, uint _declStride, ::bgfx::Memory const* _mem);

MCNAPI void
updateOffset(::bgfx::DynamicVertexBufferHandle _handle, uint _offset, uint _declStride, ::bgfx::Memory const* _mem);

MCNAPI void updateShaderBuffer(::bgfx::ShaderBufferHandle _handle, uint _offset, ::bgfx::Memory const* _mem);

MCNAPI void updateTexture2D(
    ::bgfx::TextureHandle _handle,
    ushort                _layer,
    uchar                 _mip,
    ushort                _x,
    ushort                _y,
    ushort                _width,
    ushort                _height,
    ::bgfx::Memory const* _mem,
    ushort                _pitch
);

MCNAPI void updateTexture3D(
    ::bgfx::TextureHandle _handle,
    uchar                 _mip,
    ushort                _x,
    ushort                _y,
    ushort                _z,
    ushort                _width,
    ushort                _height,
    ushort                _depth,
    ::bgfx::Memory const* _mem
);

MCNAPI ::bgfx::TextureHandle wrapExternalTexture2D(::bgfx::RendererType::Enum _type, void* _pointer);

MCNAPI void* loadRenderDoc();

MCNAPI void bindExternalTexture(uint64 _nativeHandle, uint64 _slot);

MCNAPI uint64 createExternalTexture();

MCNAPI void deleteExternalTexture(uint64 _nativeHandle);

MCNAPI void initAttribTypeSizeTable(::bgfx::RendererType::Enum _type);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<HRESULT (*)(::_GUID const&, void**)> CreateDXGIFactory();

MCNAPI ::std::add_lvalue_reference_t<HRESULT (*)(::_GUID const&, void**)> DXGIGetDebugInterface();

MCNAPI ::std::add_lvalue_reference_t<HRESULT (*)(uint, ::_GUID const&, void**)> DXGIGetDebugInterface1();

MCNAPI ::_GUID const& IID_ID3D12CommandQueue();

MCNAPI ::_GUID const& IID_IDXGIDevice3();

MCNAPI ::_GUID const& IID_IDXGIFactory();

MCNAPI ::_GUID const& IID_IDXGIFactory2();

MCNAPI ::_GUID const& IID_IDXGIFactory5();

MCNAPI ::_GUID const& IID_IDXGIOutput6();

MCNAPI ::std::add_lvalue_reference_t<uchar const[341]> fs_clear0_dx11();
#endif

MCNAPI ::std::add_lvalue_reference_t<uchar const[128]> fs_clear0_glsl();

MCNAPI ::std::add_lvalue_reference_t<uchar const[657]> fs_clear0_spv();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<uchar const[413]> fs_clear1_dx11();
#endif

MCNAPI ::std::add_lvalue_reference_t<uchar const[170]> fs_clear1_glsl();

MCNAPI ::std::add_lvalue_reference_t<uchar const[785]> fs_clear1_spv();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<uchar const[485]> fs_clear2_dx11();
#endif

MCNAPI ::std::add_lvalue_reference_t<uchar const[210]> fs_clear2_glsl();

MCNAPI ::std::add_lvalue_reference_t<uchar const[913]> fs_clear2_spv();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<uchar const[557]> fs_clear3_dx11();
#endif

MCNAPI ::std::add_lvalue_reference_t<uchar const[250]> fs_clear3_glsl();

MCNAPI ::std::add_lvalue_reference_t<uchar const[1041]> fs_clear3_spv();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<uchar const[501]> fs_clear4_dx11();
#endif

MCNAPI ::std::add_lvalue_reference_t<uchar const[290]> fs_clear4_glsl();

MCNAPI ::std::add_lvalue_reference_t<uchar const[1169]> fs_clear4_spv();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<uchar const[561]> fs_clear5_dx11();
#endif

MCNAPI ::std::add_lvalue_reference_t<uchar const[330]> fs_clear5_glsl();

MCNAPI ::std::add_lvalue_reference_t<uchar const[1297]> fs_clear5_spv();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<uchar const[621]> fs_clear6_dx11();
#endif

MCNAPI ::std::add_lvalue_reference_t<uchar const[370]> fs_clear6_glsl();

MCNAPI ::std::add_lvalue_reference_t<uchar const[1425]> fs_clear6_spv();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<uchar const[681]> fs_clear7_dx11();
#endif

MCNAPI ::std::add_lvalue_reference_t<uchar const[410]> fs_clear7_glsl();

MCNAPI ::std::add_lvalue_reference_t<uchar const[1553]> fs_clear7_spv();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<uchar const[774]> fs_debugfont_dx11();
#endif

MCNAPI ::std::add_lvalue_reference_t<uchar const[354]> fs_debugfont_glsl();

MCNAPI ::std::add_lvalue_reference_t<uchar const[1211]> fs_debugfont_spv();

MCNAPI ::bgfx::DREDData& g_DREDData();

MCNAPI ::bx::AllocatorI*& g_allocator();

MCNAPI ::bgfx::CallbackI*& g_callback();

MCNAPI ::bgfx::Caps& g_caps();

MCNAPI ::bgfx::InitStats& g_initStats();

MCNAPI ::bgfx::InternalData& g_internalData();

MCNAPI ::bgfx::PlatformData& g_platformData();

MCNAPI bool& g_platformDataChangedSinceReset();

MCNAPI ::bgfx::TestingCallbackI*& g_testingCallback();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<uint const[]> g_uniformTypeSize();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<uint const[6]> g_uniformTypeSize();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<::bgfx::NvApiStatus (*)(::bgfx::NvPhysicalGpuHandle** const, uint*)>
nvApiEnumPhysicalGPUs();

MCNAPI ::std::add_lvalue_reference_t<::bgfx::NvApiStatus (*)(uint*, char* const)> nvApiGetDriverAndBranchVersion();

MCNAPI ::std::add_lvalue_reference_t<::bgfx::NvApiStatus (*)(::bgfx::NvPhysicalGpuHandle*, char* const)>
nvApiGpuGetFullName();

MCNAPI ::std::add_lvalue_reference_t<::bgfx::NvApiStatus (*)(::bgfx::NvPhysicalGpuHandle*, ::bgfx::NvMemoryInfoV2*)>
nvApiGpuGetMemoryInfo();

MCNAPI ::std::add_lvalue_reference_t<::bgfx::NvApiStatus (*)()> nvApiInitialize();

MCNAPI ::std::add_lvalue_reference_t<void* (*)(uint)> nvApiQueryInterface();

MCNAPI ::std::add_lvalue_reference_t<::bgfx::NvApiStatus (*)()> nvApiUnload();
#endif

MCNAPI ::bgfx::AllocatorStub*& s_allocatorStub();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<::bgfx::AttribToId[]> s_attribToId();

MCNAPI ::std::add_lvalue_reference_t<uchar const (*[])[7][4]> s_attribTypeSize();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<uchar const (*[12])[7][4]> s_attribTypeSize();
#endif

MCNAPI ::std::add_lvalue_reference_t<uchar const[7][4]> s_attribTypeSizeD3D1x();

MCNAPI ::std::add_lvalue_reference_t<uchar const[7][4]> s_attribTypeSizeGl();

MCNAPI ::bgfx::CallbackStub*& s_callbackStub();

LL_PLATVAL_SC(MCNAPI, MCAPI)::bgfx::Context*& s_ctx();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<::bgfx::DxbcOpcodeInfo const[218]> s_dxbcOpcodeInfo();

MCNAPI ::std::add_lvalue_reference_t<::_GUID const[]> s_dxgiDeviceIIDs();

MCNAPI ::std::add_lvalue_reference_t<::_GUID const[2]> s_dxgiSwapChainIIDs();
#endif

MCNAPI ::std::add_lvalue_reference_t<::bgfx::EmbeddedShader const[12]> s_embeddedShaders();

MCNAPI bool& s_graphicsDebuggerPresent();

MCNAPI ::std::add_lvalue_reference_t<char const* [14]> s_predefinedName();

#if defined(LL_PLAT_C)
MCNAPI bool& s_renderFrameCalled();

MCNAPI ::std::add_lvalue_reference_t<::bgfx::RendererCreator[]> s_rendererCreator();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<::bgfx::RendererCreator[11]> s_rendererCreator();
#endif

#if defined(LL_PLAT_C)
MCNAPI uint& s_threadIndex();

MCNAPI ::std::add_lvalue_reference_t<char const*[]> s_topologyName();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const* [5]> s_topologyName();
#endif

MCNAPI ::std::add_lvalue_reference_t<uchar const[4096]> vga8x16();

MCNAPI ::std::add_lvalue_reference_t<uchar const[2048]> vga8x8();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<uchar const[388]> vs_clear_dx11();
#endif

MCNAPI ::std::add_lvalue_reference_t<uchar const[164]> vs_clear_glsl();

MCNAPI ::std::add_lvalue_reference_t<uchar const[720]> vs_clear_spv();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<uchar const[976]> vs_debugfont_dx11();
#endif

MCNAPI ::std::add_lvalue_reference_t<uchar const[503]> vs_debugfont_glsl();

MCNAPI ::std::add_lvalue_reference_t<uchar const[1604]> vs_debugfont_spv();

#if defined(LL_PLAT_A)
MCNAPI bool& g_enableBXTrace();
#endif
// NOLINTEND

} // namespace bgfx
