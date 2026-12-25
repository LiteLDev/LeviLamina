#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/bgfx/AccelerationStructureBuildFlags.h"
#include "mc/external/bgfx/BlasCompactionState.h"
#include "mc/external/bgfx/FatalError.h"
#include "mc/external/bgfx/FrameBufferHandle.h"
#include "mc/external/bgfx/HeapProperty.h"
#include "mc/external/bgfx/RendererContextI.h"
#include "mc/external/bgfx/RendererType.h"
#include "mc/external/bgfx/Resolution.h"
#include "mc/external/bgfx/TextureFormat.h"
#include "mc/external/bgfx/UniformType.h"
#include "mc/external/bgfx/VertexBufferHandle.h"
#include "mc/external/bgfx/VertexDecl.h"
#include "mc/external/bgfx/VertexDeclHandle.h"
#include "mc/external/bgfx/ViewProfilerManager.h"

// auto generated forward declare list
// clang-format off
namespace bgfx { struct AccelerationStructureHandle; }
namespace bgfx { struct Attachment; }
namespace bgfx { struct ClearQuad; }
namespace bgfx { struct Frame; }
namespace bgfx { struct Handle; }
namespace bgfx { struct IndexBufferHandle; }
namespace bgfx { struct Init; }
namespace bgfx { struct Matrix4; }
namespace bgfx { struct Memory; }
namespace bgfx { struct OcclusionQueryHandle; }
namespace bgfx { struct ProgramHandle; }
namespace bgfx { struct RayTracingConfiguration; }
namespace bgfx { struct RayTracingResources; }
namespace bgfx { struct Rect; }
namespace bgfx { struct RenderBind; }
namespace bgfx { struct ShaderBufferHandle; }
namespace bgfx { struct ShaderHandle; }
namespace bgfx { struct TextVideoMemBlitter; }
namespace bgfx { struct TextureHandle; }
namespace bgfx { struct TopLevelInstanceDesc; }
namespace bgfx { struct UniformHandle; }
namespace bgfx { template <typename T0, typename T1, typename T2, typename T3> class RingBuffer; }
namespace bgfx::d3d12 { class BufferHeap; }
namespace bgfx::d3d12 { class StagingBufferD3D12; }
namespace bgfx::d3d12 { struct BufferD3D12; }
namespace bgfx::d3d12 { struct CommandContextD3D12; }
namespace bgfx::d3d12 { struct CommandList; }
namespace bgfx::d3d12 { struct CommandListD3D12; }
namespace bgfx::d3d12 { struct ResourceCreate; }
namespace bgfx::d3d12 { struct TimerQueryD3D12; }
namespace bgfx::d3d12 { template <int T0> struct RingBufferAllocator; }
struct D3D12_CPU_DESCRIPTOR_HANDLE;
struct ID3D12CommandSignature;
struct ID3D12DescriptorHeap;
struct ID3D12Device5;
struct ID3D12Device;
struct ID3D12Resource;
struct IDXGISwapChain3;
// clang-format on

namespace bgfx::d3d12 {

struct RendererContextD3D12 : public ::bgfx::RendererContextI {
public:
    // RendererContextD3D12 inner types declare
    // clang-format off
    struct BLASGeometryInfo;
    struct BlasBuildRequest;
    struct BlasCompactionRequest;
    struct PresentTimings;
    struct TlasBuildRequest;
    // clang-format on

    // RendererContextD3D12 inner types define
    using ASScratchBuffer =
        ::bgfx::RingBuffer<::bgfx::d3d12::StagingBufferD3D12, uint64, void*, ::bgfx::d3d12::RingBufferAllocator<0>>;

    struct BLASGeometryInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::bgfx::VertexBufferHandle m_vb;
        ::bgfx::VertexDeclHandle   m_vbDecl;
        ushort                     m_vertexStrideBytes;
        ::ll::UntypedStorage<2, 2> m_ib;
        uint                       m_verticesCount;
        uint                       m_vertexOffsetInBaseVertices;
        uint                       m_vertexOffsetInParallelVertices;
        uint                       m_indicesCount;
        uint                       m_indexOffsetInIndices;
        ushort                     m_indexSize;
        uint                       m_frameCountOfCreation;
        uint                       m_frameCountOfUpdate;
        uint                       m_mostRecentFrameInTLAS;
        ushort                     m_flags;
        ushort                     m_objectInstanceIdx;
        ushort                     m_previousObjectInstanceIdx;
        bool                       m_needFaceDataUpdate : 1;
        // NOLINTEND
    };

    struct BlasBuildRequest {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 56>                           m_desc;
        ::ll::UntypedStorage<2, 2>                            m_asHandle;
        ::D3D12_RAYTRACING_ACCELERATION_STRUCTURE_BUILD_FLAGS m_flags;
        uint                                                  m_scratchSize;
        // NOLINTEND
    };

    struct BlasCompactionRequest {
    public:
        // member variables
        // NOLINTBEGIN
        ::bgfx::d3d12::BlasCompactionState m_state;
        ::ll::UntypedStorage<2, 2>         m_asHandle;
        uint                               m_beforeSize;
        uint                               m_afterSize;
        uint                               m_frameCountOfLastUpdate;
        int                                m_sizeRequestIndex;
        // NOLINTEND
    };

    struct PresentTimings {
    public:
        // member variables
        // NOLINTBEGIN
        int64 m_flipCompletionTime;
        int64 m_gpuFlipRequestTime;
        int64 m_cpuFlipRequestTime;
        // NOLINTEND
    };

    struct TlasBuildRequest {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<2, 2>                  m_asHandle;
        ::std::vector<::bgfx::TopLevelInstanceDesc> m_tlasInstanceDescs;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~TlasBuildRequest();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ID3D12DescriptorHeap*      m_rtvDescriptorHeap;
    ::ID3D12DescriptorHeap*      m_dsvDescriptorHeap;
    ::ID3D12Resource*            m_backBufferColor[3];
    uint64                       m_backBufferColorFence[3];
    ::ID3D12Resource*            m_backBufferDepthStencil;
    uint                         m_frameCount;
    bool                         m_rldoEnabled;
    bool                         m_useBufferHeaps;
    ::ll::UntypedStorage<8, 448> m_dxgi;
    void*                        m_kernel32dll;
    void*                        m_d3d12dll;
    void*                        m_renderdocdll;
    void*                        m_winPixEvent;
    ::std::unique_ptr<
        ::bgfx::RingBuffer<::bgfx::d3d12::StagingBufferD3D12, uint64, void*, ::bgfx::d3d12::RingBufferAllocator<2>>>
                                                                              m_uploadBuffer;
    ::ll::UntypedStorage<8, 56>                                               m_sync;
    ::D3D_FEATURE_LEVEL                                                       m_featureLevel;
    ::D3D_SHADER_MODEL                                                        m_shaderModel;
    ::D3D_DRIVER_TYPE                                                         m_driverType;
    ::ll::UntypedStorage<4, 16>                                               m_architecture;
    ::ll::UntypedStorage<4, 60>                                               m_options;
    void*                                                                     m_swapchainWaitableObject;
    ::IDXGISwapChain3*                                                        m_swapChain;
    ::ID3D12Resource*                                                         m_msaaRenderTarget;
    uint                                                                      m_numRecordingThreads;
    int64                                                                     m_presentElapsed;
    ushort                                                                    m_numWindows;
    ::bgfx::FrameBufferHandle                                                 m_windows[128];
    ::ID3D12Device*                                                           m_device;
    ::ID3D12Device5*                                                          m_device5;
    ::ll::UntypedStorage<8, 30880>                                            m_gpuTimer;
    ::ll::UntypedStorage<8, 552>                                              m_occlusionQuery;
    ::bgfx::ViewProfilerManager<::bgfx::d3d12::TimerQueryD3D12>               m_profiler;
    ::ll::UntypedStorage<1, 1>                                                m_profilerEvents;
    ::bgfx::d3d12::BufferHeap*                                                m_bufferHeaps[7];
    ::ID3D12CommandSignature*                                                 m_commandSignature[3];
    ::bgfx::d3d12::CommandList*                                               m_globalCommands;
    ::std::vector<::std::unique_ptr<::bgfx::d3d12::CommandContextD3D12>>      m_commandContext;
    ::bgfx::Resolution                                                        m_resolution;
    bool                                                                      m_wireframe;
    bool                                                                      m_fatal;
    ::bgfx::FatalError                                                        m_fatalError;
    ::ll::UntypedStorage<8, 72>                                               m_scd;
    uint                                                                      m_maxAnisotropy;
    bool                                                                      m_depthClamp;
    bool                                                                      m_flipped;
    ::std::vector<::bgfx::d3d12::RendererContextD3D12::TlasBuildRequest>      m_tlasBuildRequests;
    bool                                                                      m_tlasValid;
    ::std::vector<::bgfx::d3d12::RendererContextD3D12::BlasBuildRequest>      m_blasBuildRequests;
    ::std::vector<::bgfx::d3d12::RendererContextD3D12::BlasCompactionRequest> m_blasCompactionRequests;
    ::ll::UntypedStorage<8, 3932160>                                          m_compactedAsBuffers;
    ::ll::UntypedStorage<8, 120>                                              m_asBuffersCompactionSizes;
    ::std::vector<::ID3D12Resource*>                                          m_asBuffersCompactionSizesReadback;
    ::std::vector<uint>                                                       m_asCompactionCountList;
    bool                                                                      m_asCompactionCountListAvailable;
    ::std::vector<::bgfx::d3d12::BufferD3D12>                                 m_freeASBuffers;
    ::std::unique_ptr<
        ::bgfx::RingBuffer<::bgfx::d3d12::StagingBufferD3D12, uint64, void*, ::bgfx::d3d12::RingBufferAllocator<0>>>
                                                                          m_asScratchBuffer;
    ::bgfx::d3d12::RendererContextD3D12::BLASGeometryInfo                 m_blasGeometryInfo[32768];
    ::ll::UntypedStorage<8, 120>                                          m_blasQuadIndexBuffer;
    ::ll::UntypedStorage<8, 3932160>                                      m_asBuffers;
    ::ll::UntypedStorage<8, 491520>                                       m_indexBuffers;
    ::ll::UntypedStorage<8, 524288>                                       m_vertexBuffers;
    ::ll::UntypedStorage<8, 491520>                                       m_shaderBuffers;
    ::ll::UntypedStorage<8, 753664>                                       m_shaders;
    ::ll::UntypedStorage<8, 507904>                                       m_program;
    ::ll::UntypedStorage<8, 753696>                                       m_textures;
    ::bgfx::VertexDecl                                                    m_vertexDecls[64];
    ::ll::UntypedStorage<8, 13312>                                        m_frameBuffers;
    ::ll::UntypedStorage<4, 7176>                                         m_uniformReg;
    ::std::map<uint, ::bgfx::d3d12::RendererContextD3D12::PresentTimings> m_presentTimings;
    ::bgfx::d3d12::RendererContextD3D12::PresentTimings*                  m_completedTiming;
    ::ll::UntypedStorage<8, 24>                                           m_textVideoMem;
    uint                                                                  m_backBufferColorIdx;
    bool                                                                  m_directAccessSupport;
    ::ll::UntypedStorage<8, 183184>                                       m_states;
    ::ll::UntypedStorage<8, 49860952>                                     m_cmd;
    ::std::mutex                                                          m_cmdCreateMtx;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RendererContextD3D12() /*override*/;

    virtual bool init(::bgfx::Init const& _init);

    virtual void shutdown();

    virtual ::bgfx::RendererType::Enum getRendererType() const /*override*/;

    virtual uint64 getRendererVersion() const /*override*/;

    virtual uint64 getShaderVersion() const /*override*/;

    virtual char const* getRendererName() const /*override*/;

    virtual bool isDeviceRemoved() /*override*/;

    virtual void suspend() /*override*/;

    virtual void resume() /*override*/;

    virtual void advanceToNextFrame() /*override*/;

    virtual void flip() /*override*/;

    virtual void waitForFlipQueue() /*override*/;

    virtual void
    createIndexBuffer(::bgfx::IndexBufferHandle _handle, ::bgfx::Memory const* _mem, ushort _flags) /*override*/;

    virtual void destroyIndexBuffer(::bgfx::IndexBufferHandle _handle) /*override*/;

    virtual void createVertexDecl(::bgfx::VertexDeclHandle _handle, ::bgfx::VertexDecl const& _decl) /*override*/;

    virtual void destroyVertexDecl(::bgfx::VertexDeclHandle) /*override*/;

    virtual void createVertexBuffer(
        ::bgfx::VertexBufferHandle _handle,
        ::bgfx::Memory const*      _mem,
        ::bgfx::VertexDeclHandle   _declHandle,
        ushort                     _flags
    ) /*override*/;

    virtual void destroyVertexBuffer(::bgfx::VertexBufferHandle _handle) /*override*/;

    virtual void createDynamicIndexBuffer(::bgfx::IndexBufferHandle _handle, uint _size, ushort _flags) /*override*/;

    virtual void updateDynamicIndexBuffer(
        ::bgfx::IndexBufferHandle _handle,
        uint                      _offset,
        uint                      _size,
        ::bgfx::Memory const*     _mem
    ) /*override*/;

    virtual void destroyDynamicIndexBuffer(::bgfx::IndexBufferHandle _handle) /*override*/;

    virtual void createDynamicVertexBuffer(::bgfx::VertexBufferHandle _handle, uint _size, ushort _flags) /*override*/;

    virtual void updateDynamicVertexBuffer(
        ::bgfx::VertexBufferHandle _handle,
        uint                       _offset,
        uint                       _size,
        ::bgfx::Memory const*      _mem
    ) /*override*/;

    virtual void destroyDynamicVertexBuffer(::bgfx::VertexBufferHandle _handle) /*override*/;

    virtual void createShader(::bgfx::ShaderHandle _handle, ::bgfx::Memory const* _mem) /*override*/;

    virtual void destroyShader(::bgfx::ShaderHandle _handle) /*override*/;

    virtual void
    createProgram(::bgfx::ProgramHandle _handle, ::bgfx::ShaderHandle _vsh, ::bgfx::ShaderHandle _fsh) /*override*/;

    virtual void destroyProgram(::bgfx::ProgramHandle _handle) /*override*/;

    virtual void* createTexture(
        ::bgfx::TextureHandle  _handle,
        ::bgfx::Memory const*  _mem,
        uint                   _flags,
        uchar                  _skip,
        ::bgfx::Memory const** _imageContainerData
    ) /*override*/;

    virtual void updateTextureBegin(::bgfx::TextureHandle, uchar, uchar) /*override*/;

    virtual void updateTexture(
        ::bgfx::TextureHandle _handle,
        uchar                 _side,
        uchar                 _mip,
        ::bgfx::Rect const&   _rect,
        ushort                _z,
        ushort                _depth,
        ushort                _pitch,
        ::bgfx::Memory const* _mem
    ) /*override*/;

    virtual void updateTextureEnd() /*override*/;

    virtual void readTexture(::bgfx::TextureHandle _handle, void* _data, uchar _mip) /*override*/;

    virtual void resizeTexture(
        ::bgfx::TextureHandle _handle,
        ushort                _width,
        ushort                _height,
        uchar                 _numMips,
        ushort                _numLayers
    ) /*override*/;

    virtual void wrapExternalTexture(
        ::bgfx::TextureHandle      _handle,
        ::bgfx::RendererType::Enum _type,
        void*                      _texturePtr,
        void*                      _deferredRef
    ) /*override*/;

    virtual void overrideInternal(::bgfx::TextureHandle _handle, uint64 _ptr, uint _flags) /*override*/;

    virtual uint64 getInternal(::bgfx::TextureHandle _handle) /*override*/;

    virtual void destroyTexture(::bgfx::TextureHandle _handle) /*override*/;

    virtual void
    createShaderBuffer(::bgfx::ShaderBufferHandle _handle, uint _size, uint _stride, ushort _flags) /*override*/;

    virtual void
    updateShaderBuffer(::bgfx::ShaderBufferHandle _handle, uint _offset, ::bgfx::Memory const* _mem) /*override*/;

    virtual void destroyShaderBuffer(::bgfx::ShaderBufferHandle _handle) /*override*/;

    virtual void createBottomLevelAccelerationStructure(
        ::bgfx::AccelerationStructureHandle           _handle,
        ::bgfx::VertexBufferHandle                    _vertexBufferHandle,
        ::bgfx::VertexDeclHandle                      _vertexDeclHandle,
        uint                                          _vertexCount,
        uint                                          _vertexOffsetBytes,
        ::bgfx::IndexBufferHandle                     _indexBufferHandle,
        uint                                          _indexCount,
        uint                                          _indexOffsetBytes,
        ushort                                        _indexSize,
        ::bgfx::AccelerationStructureBuildFlags::Enum _flags
    ) /*override*/;

    virtual void destroyAccelerationStructureBuffer(::bgfx::AccelerationStructureHandle _handle) /*override*/;

    virtual void createTopLevelAccelerationStructure(
        ::bgfx::AccelerationStructureHandle _handle,
        uint                                _numInstances,
        ::bgfx::TopLevelInstanceDesc*       _instanceDescs
    ) /*override*/;

    virtual void createFrameBuffer(
        ::bgfx::FrameBufferHandle _handle,
        uchar                     _num,
        ::bgfx::Attachment const* _attachment
    ) /*override*/;

    virtual void createFrameBuffer(
        ::bgfx::FrameBufferHandle   _handle,
        void*                       _nwh,
        uint                        _width,
        uint                        _height,
        ::bgfx::TextureFormat::Enum _depthFormat
    ) /*override*/;

    virtual void destroyFrameBuffer(::bgfx::FrameBufferHandle _handle) /*override*/;

    virtual void createUniform(
        ::bgfx::UniformHandle     _handle,
        ::bgfx::UniformType::Enum _type,
        ushort                    _num,
        char const*               _name
    ) /*override*/;

    virtual void destroyUniform(::bgfx::UniformHandle _handle) /*override*/;

    virtual void requestScreenShot(::bgfx::FrameBufferHandle _handle, char const* _filePath) /*override*/;

    virtual void updateViewName(ushort _id, char const* _name) /*override*/;

    virtual void updateUniform(void* _uniformsTarget, ushort _loc, void const* _data, uint _size) /*override*/;

    virtual void setMarker(void*, char const* _marker, uint) /*override*/;

    virtual void invalidateOcclusionQuery(::bgfx::OcclusionQueryHandle _handle) /*override*/;

    virtual void setName(::bgfx::Handle _handle, char const* _name) /*override*/;

    virtual void submit(
        ::bgfx::Frame*               _render,
        ::bgfx::ClearQuad&           _clearQuad,
        ::bgfx::TextVideoMemBlitter& _textVideoMemBlitter
    ) /*override*/;

    virtual void blitSetup(::bgfx::TextVideoMemBlitter& _blitter) /*override*/;

    virtual void blitRender(::bgfx::TextVideoMemBlitter& _blitter, uint _numIndices) /*override*/;

    virtual bool updateResolution(::bgfx::Resolution const& _resolution);

    virtual void kick(bool _alloc);

    virtual void finish();

    virtual void doPreBlasSkinning(::bgfx::d3d12::CommandListD3D12& bgfxCommandList);

    virtual void rayTrace(
        ::bgfx::d3d12::CommandListD3D12&       bgfxCommandList,
        ::bgfx::RayTracingConfiguration const& rtConfig,
        ::bgfx::RayTracingResources const&     rtResources,
        ::bgfx::RenderBind const&              renderBind,
        ::bgfx::Matrix4 const&                 viewMat,
        ::bgfx::Matrix4 const&                 projMat
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RendererContextD3D12();

    MCNAPI ::bgfx::d3d12::ResourceCreate allocateResource(
        wchar_t const*                    _name,
        ::bgfx::d3d12::HeapProperty::Enum _heapProperty,
        uint64                            _size,
        ::D3D12_RESOURCE_STATES           _initialState,
        ::D3D12_RESOURCE_FLAGS            _flags
    );

    MCNAPI ::D3D12_CPU_DESCRIPTOR_HANDLE getRtv(::bgfx::FrameBufferHandle _fbh);

    MCAPI void postReset(bool _swapChainReset);

    MCAPI void preReset(bool _swapChainReset);

    MCNAPI void updateMsaa(::DXGI_FORMAT _format);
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

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCAPI bool $init(::bgfx::Init const& _init);

    MCAPI void $shutdown();

    MCNAPI ::bgfx::RendererType::Enum $getRendererType() const;

    MCNAPI uint64 $getRendererVersion() const;

    MCNAPI uint64 $getShaderVersion() const;

    MCNAPI char const* $getRendererName() const;

    MCNAPI bool $isDeviceRemoved();

    MCNAPI void $suspend();

    MCNAPI void $resume();

    MCNAPI void $advanceToNextFrame();

    MCAPI void $flip();

    MCNAPI void $waitForFlipQueue();

    MCNAPI void $createIndexBuffer(::bgfx::IndexBufferHandle _handle, ::bgfx::Memory const* _mem, ushort _flags);

    MCNAPI void $destroyIndexBuffer(::bgfx::IndexBufferHandle _handle);

    MCNAPI void $createVertexDecl(::bgfx::VertexDeclHandle _handle, ::bgfx::VertexDecl const& _decl);

    MCNAPI void $destroyVertexDecl(::bgfx::VertexDeclHandle);

    MCNAPI void $createVertexBuffer(
        ::bgfx::VertexBufferHandle _handle,
        ::bgfx::Memory const*      _mem,
        ::bgfx::VertexDeclHandle   _declHandle,
        ushort                     _flags
    );

    MCNAPI void $destroyVertexBuffer(::bgfx::VertexBufferHandle _handle);

    MCNAPI void $createDynamicIndexBuffer(::bgfx::IndexBufferHandle _handle, uint _size, ushort _flags);

    MCNAPI void
    $updateDynamicIndexBuffer(::bgfx::IndexBufferHandle _handle, uint _offset, uint _size, ::bgfx::Memory const* _mem);

    MCNAPI void $destroyDynamicIndexBuffer(::bgfx::IndexBufferHandle _handle);

    MCNAPI void $createDynamicVertexBuffer(::bgfx::VertexBufferHandle _handle, uint _size, ushort _flags);

    MCNAPI void $updateDynamicVertexBuffer(
        ::bgfx::VertexBufferHandle _handle,
        uint                       _offset,
        uint                       _size,
        ::bgfx::Memory const*      _mem
    );

    MCNAPI void $destroyDynamicVertexBuffer(::bgfx::VertexBufferHandle _handle);

    MCNAPI void $createShader(::bgfx::ShaderHandle _handle, ::bgfx::Memory const* _mem);

    MCNAPI void $destroyShader(::bgfx::ShaderHandle _handle);

    MCNAPI void $createProgram(::bgfx::ProgramHandle _handle, ::bgfx::ShaderHandle _vsh, ::bgfx::ShaderHandle _fsh);

    MCNAPI void $destroyProgram(::bgfx::ProgramHandle _handle);

    MCNAPI void* $createTexture(
        ::bgfx::TextureHandle  _handle,
        ::bgfx::Memory const*  _mem,
        uint                   _flags,
        uchar                  _skip,
        ::bgfx::Memory const** _imageContainerData
    );

    MCNAPI void $updateTextureBegin(::bgfx::TextureHandle, uchar, uchar);

    MCNAPI void $updateTexture(
        ::bgfx::TextureHandle _handle,
        uchar                 _side,
        uchar                 _mip,
        ::bgfx::Rect const&   _rect,
        ushort                _z,
        ushort                _depth,
        ushort                _pitch,
        ::bgfx::Memory const* _mem
    );

    MCNAPI void $updateTextureEnd();

    MCNAPI void $readTexture(::bgfx::TextureHandle _handle, void* _data, uchar _mip);

    MCNAPI void
    $resizeTexture(::bgfx::TextureHandle _handle, ushort _width, ushort _height, uchar _numMips, ushort _numLayers);

    MCNAPI void $wrapExternalTexture(
        ::bgfx::TextureHandle      _handle,
        ::bgfx::RendererType::Enum _type,
        void*                      _texturePtr,
        void*                      _deferredRef
    );

    MCNAPI void $overrideInternal(::bgfx::TextureHandle _handle, uint64 _ptr, uint _flags);

    MCNAPI uint64 $getInternal(::bgfx::TextureHandle _handle);

    MCNAPI void $destroyTexture(::bgfx::TextureHandle _handle);

    MCNAPI void $createShaderBuffer(::bgfx::ShaderBufferHandle _handle, uint _size, uint _stride, ushort _flags);

    MCNAPI void $updateShaderBuffer(::bgfx::ShaderBufferHandle _handle, uint _offset, ::bgfx::Memory const* _mem);

    MCNAPI void $destroyShaderBuffer(::bgfx::ShaderBufferHandle _handle);

    MCNAPI void $createBottomLevelAccelerationStructure(
        ::bgfx::AccelerationStructureHandle           _handle,
        ::bgfx::VertexBufferHandle                    _vertexBufferHandle,
        ::bgfx::VertexDeclHandle                      _vertexDeclHandle,
        uint                                          _vertexCount,
        uint                                          _vertexOffsetBytes,
        ::bgfx::IndexBufferHandle                     _indexBufferHandle,
        uint                                          _indexCount,
        uint                                          _indexOffsetBytes,
        ushort                                        _indexSize,
        ::bgfx::AccelerationStructureBuildFlags::Enum _flags
    );

    MCNAPI void $destroyAccelerationStructureBuffer(::bgfx::AccelerationStructureHandle _handle);

    MCNAPI void $createTopLevelAccelerationStructure(
        ::bgfx::AccelerationStructureHandle _handle,
        uint                                _numInstances,
        ::bgfx::TopLevelInstanceDesc*       _instanceDescs
    );

    MCNAPI void
    $createFrameBuffer(::bgfx::FrameBufferHandle _handle, uchar _num, ::bgfx::Attachment const* _attachment);

    MCNAPI void $createFrameBuffer(
        ::bgfx::FrameBufferHandle   _handle,
        void*                       _nwh,
        uint                        _width,
        uint                        _height,
        ::bgfx::TextureFormat::Enum _depthFormat
    );

    MCNAPI void $destroyFrameBuffer(::bgfx::FrameBufferHandle _handle);

    MCNAPI void
    $createUniform(::bgfx::UniformHandle _handle, ::bgfx::UniformType::Enum _type, ushort _num, char const* _name);

    MCNAPI void $destroyUniform(::bgfx::UniformHandle _handle);

    MCNAPI void $requestScreenShot(::bgfx::FrameBufferHandle _handle, char const* _filePath);

    MCNAPI void $updateViewName(ushort _id, char const* _name);

    MCNAPI void $updateUniform(void* _uniformsTarget, ushort _loc, void const* _data, uint _size);

    MCNAPI void $setMarker(void*, char const* _marker, uint);

    MCNAPI void $invalidateOcclusionQuery(::bgfx::OcclusionQueryHandle _handle);

    MCNAPI void $setName(::bgfx::Handle _handle, char const* _name);

    MCAPI void
    $submit(::bgfx::Frame* _render, ::bgfx::ClearQuad& _clearQuad, ::bgfx::TextVideoMemBlitter& _textVideoMemBlitter);

    MCNAPI void $blitSetup(::bgfx::TextVideoMemBlitter& _blitter);

    MCNAPI void $blitRender(::bgfx::TextVideoMemBlitter& _blitter, uint _numIndices);

    MCNAPI bool $updateResolution(::bgfx::Resolution const& _resolution);

    MCNAPI void $kick(bool _alloc);

    MCNAPI void $finish();

    MCNAPI void $doPreBlasSkinning(::bgfx::d3d12::CommandListD3D12& bgfxCommandList);

    MCNAPI void $rayTrace(
        ::bgfx::d3d12::CommandListD3D12&       bgfxCommandList,
        ::bgfx::RayTracingConfiguration const& rtConfig,
        ::bgfx::RayTracingResources const&     rtResources,
        ::bgfx::RenderBind const&              renderBind,
        ::bgfx::Matrix4 const&                 viewMat,
        ::bgfx::Matrix4 const&                 projMat
    );
    // NOLINTEND
};

} // namespace bgfx::d3d12
