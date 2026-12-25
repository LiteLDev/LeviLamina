#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/bgfx/AccelerationStructureBuildFlags.h"
#include "mc/external/bgfx/BackbufferRatio.h"
#include "mc/external/bgfx/Frame.h"
#include "mc/external/bgfx/InitResult.h"
#include "mc/external/bgfx/InitState.h"
#include "mc/external/bgfx/RenderFrame.h"
#include "mc/external/bgfx/RendererType.h"
#include "mc/external/bgfx/TextureFormat.h"
#include "mc/external/bgfx/UniformType.h"
#include "mc/external/bgfx/VertexBuffer.h"
#include "mc/external/bgfx/VertexDeclRef.h"
#include "mc/external/bgfx/View.h"
#include "mc/external/bgfx/ViewStats.h"
#include "mc/external/bx/HandleAllocT.h"
#include "mc/external/bx/HandleHashMapT.h"
#include "mc/external/bx/Mutex.h"
#include "mc/external/bx/Semaphore.h"
#include "mc/external/bx/StringT.h"
#include "mc/external/bx/Thread.h"

// auto generated forward declare list
// clang-format off
namespace bgfx { class CommandBuffer; }
namespace bgfx { struct AccelerationStructureHandle; }
namespace bgfx { struct Attachment; }
namespace bgfx { struct DynamicIndexBufferHandle; }
namespace bgfx { struct DynamicVertexBufferHandle; }
namespace bgfx { struct Encoder; }
namespace bgfx { struct EncoderImpl; }
namespace bgfx { struct EncoderStats; }
namespace bgfx { struct FrameBufferHandle; }
namespace bgfx { struct IndexBufferHandle; }
namespace bgfx { struct Memory; }
namespace bgfx { struct ProgramHandle; }
namespace bgfx { struct RendererContextI; }
namespace bgfx { struct ShaderBufferHandle; }
namespace bgfx { struct ShaderHandle; }
namespace bgfx { struct Stats; }
namespace bgfx { struct TextureHandle; }
namespace bgfx { struct TextureInfo; }
namespace bgfx { struct TopLevelInstanceDesc; }
namespace bgfx { struct TransientIndexBuffer; }
namespace bgfx { struct TransientVertexBuffer; }
namespace bgfx { struct UniformHandle; }
namespace bgfx { struct UniformInfo; }
namespace bgfx { struct VertexBufferHandle; }
namespace bgfx { struct VertexDecl; }
namespace bgfx { struct VertexDeclHandle; }
namespace bgfx { template <uint T0> struct UpdateBatchT; }
namespace bx { class HandleAlloc; }
namespace bx { class StringView; }
// clang-format on

namespace bgfx {

struct Context {
public:
    // Context inner types declare
    // clang-format off
    struct DynamicVertexAllocation;
    struct FrameBufferRef;
    struct ProgramRef;
    struct ShaderBufferRef;
    struct ShaderRef;
    struct TextureRef;
    struct UniformRef;
    // clang-format on

    // Context inner types define
    using ProgramHashMap = ::bx::HandleHashMapT<4096, uint>;

    using ShaderHashMap = ::bx::HandleHashMapT<8192, uint>;

    using TextureUpdateBatch = ::bgfx::UpdateBatchT<256>;

    using UniformHashMap = ::bx::HandleHashMapT<1024, uint>;

    struct DynamicVertexAllocation {
    public:
        // member variables
        // NOLINTBEGIN
        uint64 m_ptr;
        uint   m_offset;
        uint64 m_totalSize;
        // NOLINTEND
    };

    struct FrameBufferRef {
    public:
        // FrameBufferRef inner types declare
        // clang-format off
        union un;
        // clang-format on

        // FrameBufferRef inner types define
        union un {
        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<2, 16> m_th;
            void*                       m_nwh;
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::bgfx::Context::FrameBufferRef::un un;
        bool                                m_window;
        // NOLINTEND
    };

    struct ProgramRef {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<2, 2> m_vsh;
        ::ll::UntypedStorage<2, 2> m_fsh;
        short                      m_refCount;
        // NOLINTEND
    };

    struct ShaderBufferRef {
    public:
        // member variables
        // NOLINTBEGIN
        ::bx::StringT m_name;
        void*         m_ptr;
        uint          m_stride;
        uint          m_count;
        short         m_refCount;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~ShaderBufferRef();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct ShaderRef {
    public:
        // member variables
        // NOLINTBEGIN
        ::bgfx::UniformHandle* m_uniforms;
        ::bx::StringT          m_name;
        uint                   m_hash;
        short                  m_refCount;
        ushort                 m_num;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~ShaderRef();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct TextureRef {
    public:
        // member variables
        // NOLINTBEGIN
        ::bx::StringT m_name;
        void*         m_ptr;
        uint          m_storageSize;
        short         m_refCount;
        uchar         m_bbRatio;
        uchar         m_format;
        uchar         m_numMips;
        ushort        m_numLayers;
        bool          m_owned;
        bool          m_immutable;
        bool          m_rt;
        // NOLINTEND
    };

    struct UniformRef {
    public:
        // member variables
        // NOLINTBEGIN
        ::bx::StringT             m_name;
        ::bgfx::UniformType::Enum m_type;
        ushort                    m_num;
        short                     m_refCount;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~UniformRef();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::bx::Semaphore                                      m_renderSem;
    ::bx::Semaphore                                      m_apiSem;
    ::bx::Semaphore                                      m_encoderEndSem;
    ::bx::Mutex                                          m_encoderApiLock;
    ::bx::Mutex                                          m_resourceApiLock;
    ::bx::Thread                                         m_thread;
    ::bx::Mutex                                          m_perfStatsApiLock;
    ::ll::UntypedStorage<8, 216>                         m_lastPerfStats;
    ushort                                               m_lastNumViewStats;
    ::bgfx::ViewStats                                    m_lastViewStats[256];
    ushort                                               m_lastNumEncoderStats;
    ::bgfx::EncoderStats*                                m_lastEncoderStats;
    ushort                                               m_numEncoderStats;
    ::bgfx::EncoderStats*                                m_encoderStats;
    ::bgfx::Encoder*                                     m_encoder0;
    ::bgfx::EncoderImpl*                                 m_encoder;
    ::bx::HandleAlloc*                                   m_encoderHandle;
    ::bgfx::Frame                                        m_frame[2];
    ::bgfx::Frame*                                       m_render;
    ::bgfx::Frame*                                       m_submit;
    uint64                                               m_tempKeys[65535];
    ushort                                               m_tempValues[65535];
    ::ll::UntypedStorage<4, LL_PLATVAL_SC(65536, 16384)> m_indexBuffers;
#if defined(LL_PLAT_C)
    ::bgfx::VertexBuffer m_vertexBuffers[4096];
#endif
#if defined(LL_PLAT_A)
    ::bgfx::VertexBuffer m_vertexBuffers[16384];
#endif
    ::ll::UntypedStorage<4, LL_PLATVAL_SC(327680, 81920)>  m_dynamicIndexBuffers;
    ::ll::UntypedStorage<4, LL_PLATVAL_SC(458752, 114688)> m_dynamicVertexBuffers;
    ushort                                                 m_numFreeDynamicIndexBufferHandles;
    ushort                                                 m_numFreeDynamicVertexBufferHandles;
    ushort                                                 m_numFreeOcclusionQueryHandles;
    ::ll::UntypedStorage<2, LL_PLATVAL_SC(32768, 8192)>    m_freeDynamicIndexBufferHandle;
    ::ll::UntypedStorage<2, LL_PLATVAL_SC(32768, 8192)>    m_freeDynamicVertexBufferHandle;
    ::ll::UntypedStorage<2, 512>                           m_freeOcclusionQueryHandle;
    ::ll::UntypedStorage<8, 56>                            m_dynIndexBufferAllocator;
    ::bx::HandleAllocT<LL_PLATVAL_SC(16384, 4096)>         m_dynamicIndexBufferHandle;
    ::ll::UntypedStorage<8, 56>                            m_dynVertexBufferAllocator;
    ::bx::HandleAllocT<LL_PLATVAL_SC(16384, 4096)>         m_dynamicVertexBufferHandle;
    ::bx::HandleAllocT<LL_PLATVAL_SC(16384, 4096)>         m_indexBufferHandle;
    ::bx::HandleAllocT<64>                                 m_vertexDeclHandle;
    ::bx::HandleAllocT<LL_PLATVAL_SC(16384, 4096)>         m_vertexBufferHandle;
    ::bx::HandleAllocT<4096>                               m_shaderHandle;
    ::bx::HandleAllocT<2048>                               m_programHandle;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(16416, 16424)>   m_textureHandle;
    ::bx::HandleAllocT<4096>                               m_shaderBufferHandle;
    ::bx::HandleAllocT<128>                                m_frameBufferHandle;
    ::bx::HandleAllocT<512>                                m_uniformHandle;
    ::bx::HandleAllocT<256>                                m_occlusionQueryHandle;
    ::bx::HandleAllocT<32768>                              m_accelerationStructureBufferHandle;
    ::bx::HandleHashMapT<1024, uint>                       m_uniformHashMap;
    ::bgfx::Context::UniformRef                            m_uniformRef[512];
    ::bx::HandleHashMapT<8192, uint>                       m_shaderHashMap;
    ::bgfx::Context::ShaderRef                             m_shaderRef[4096];
    ::bx::HandleHashMapT<4096, uint>                       m_programHashMap;
    ::bgfx::Context::ProgramRef                            m_programRef[2048];
    ::ll::UntypedStorage<8, 163872>                        m_textureRef;
    ::bgfx::Context::ShaderBufferRef                       m_shaderBufferRef[4096];
    ::bgfx::Context::FrameBufferRef                        m_frameBufferRef[128];
    ::bgfx::VertexDeclRef                                  m_declRef;
    ushort                                                 m_viewRemap[256];
    uint                                                   m_seq[256];
    ::bgfx::View                                           m_view[256];
    float                                                  m_clearColor[16][4];
    uchar                                                  m_colorPaletteDirty;
    ::ll::UntypedStorage<8, 64>                            m_init;
    int64                                                  m_frameTimeLast;
    uint                                                   m_debug;
    int64                                                  m_rtMemoryUsed;
    int64                                                  m_textureMemoryUsed;
    int64                                                  m_shaderBufferMemoryUsed;
    ::ll::UntypedStorage<8, 112>                           m_textVideoMemBlitter;
    ::ll::UntypedStorage<8, 112>                           m_clearQuad;
    ::bgfx::RendererContextI*                              m_renderCtx;
    ::bgfx::RendererContextI*                              m_renderMain;
    ::bgfx::RendererContextI*                              m_renderNoop;
    ::bgfx::InitState                                      m_initState;
    bool                                                   m_rendererInitialized;
    bool                                                   m_skipFlip;
    bool                                                   m_suspended;
    bool                                                   m_exit;
    bool                                                   m_flipAfterRender;
    bool                                                   m_singleThreaded;
    bool                                                   m_initSyncOptional;
    bool                                                   m_texturesGuarded;
    ::ll::UntypedStorage<LL_PLATVAL_SC(64, 16), 2052>      m_textureUpdateBatch;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Context();

    MCNAPI ~Context();

    MCNAPI void _initBegin();

    LL_PLATVAL_SC(MCNAPI, MCAPI) bool _initFinalize();

    MCNAPI void _initPending(bool async);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void _shutdownBegin();

    MCNAPI void _shutdownFinalize();

    MCNAPI uint64 allocDynamicIndexBuffer(uint _size, ushort _flags);

    MCNAPI ::bgfx::Context::DynamicVertexAllocation
    allocDynamicVertexBuffer(uint _size, ushort _flags, ushort _aligment);

    MCNAPI ::bgfx::Encoder* begin();

    MCNAPI ::bgfx::InitResult continueInit(bool async);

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

    MCNAPI ::bgfx::ProgramHandle createProgram(::bgfx::ShaderHandle _vsh, bool _destroyShader);

    MCNAPI ::bgfx::ProgramHandle
    createProgram(::bgfx::ShaderHandle _vsh, ::bgfx::ShaderHandle _fsh, bool _destroyShaders);

    MCNAPI ::bgfx::ShaderHandle createShader(::bgfx::Memory const* _mem);

    MCNAPI ::bgfx::ShaderBufferHandle createShaderBuffer(::bgfx::Memory const* _mem, uint _stride, ushort _flags);

    MCNAPI ::bgfx::ShaderBufferHandle createShaderBuffer(uint _num, uint _stride, ushort _flags);

    MCNAPI ::bgfx::TextureHandle createTexture(
        ::bgfx::Memory const*         _mem,
        uint                          _flags,
        uchar                         _skip,
        ::bgfx::TextureInfo*          _info,
        ::bgfx::BackbufferRatio::Enum _ratio,
        bool                          _immutable
    );

    MCNAPI ::bgfx::AccelerationStructureHandle createTopLevelAccelerationStructure(
        ::bgfx::AccelerationStructureHandle _handle,
        uint                                numInstances,
        ::bgfx::TopLevelInstanceDesc*       instanceDescs
    );

    MCNAPI ::bgfx::TransientIndexBuffer* createTransientIndexBuffer(uint _size);

    MCNAPI ::bgfx::TransientVertexBuffer* createTransientVertexBuffer(uint _size, ::bgfx::VertexDecl const* _decl);

    MCNAPI ::bgfx::UniformHandle createUniform(char const* _name, ::bgfx::UniformType::Enum _type, ushort _num);

    MCNAPI ::bgfx::VertexBufferHandle
    createVertexBuffer(::bgfx::Memory const* _mem, ::bgfx::VertexDecl const& _decl, ushort _flags);

    MCNAPI ::bgfx::VertexDeclHandle createVertexDecl(::bgfx::VertexDecl const& _decl);

    MCNAPI void destroyAccelerationStructure(::bgfx::AccelerationStructureHandle _handle);

    MCNAPI void destroyFrameBuffer(::bgfx::FrameBufferHandle _handle);

    MCNAPI void destroyIndexBuffer(::bgfx::IndexBufferHandle _handle);

    MCNAPI void destroyProgram(::bgfx::ProgramHandle _handle);

    MCNAPI void destroyUniform(::bgfx::UniformHandle _handle);

    MCNAPI void destroyVertexBuffer(::bgfx::VertexBufferHandle _handle);

    MCNAPI ::bgfx::VertexDeclHandle findVertexDecl(::bgfx::VertexDecl const& _decl);

    MCNAPI void flushTextureUpdateBatch(::bgfx::CommandBuffer& _cmdbuf);

    LL_PLATVAL_SC(MCNAPI, MCAPI) uint frame(uint _flags);

    MCNAPI ::bgfx::Stats const getPerfStats();

    MCNAPI ushort getPerfViewStats(ushort _numViewStats, ::bgfx::ViewStats* _viewStats);

    MCNAPI void getUniformInfo(::bgfx::UniformHandle _handle, ::bgfx::UniformInfo& _info);

    MCNAPI uint readTexture(::bgfx::TextureHandle _handle, void* _data, uchar _mip);

    MCNAPI ::bgfx::RenderFrame::Enum renderFrame(int _msecs);

    MCNAPI void rendererExecCommands(::bgfx::CommandBuffer& _cmdbuf);

    MCNAPI void reset(uint _width, uint _height, uint _flags);

    MCNAPI void setName(::bgfx::ShaderBufferHandle _handle, ::bx::StringView const& _name);

    MCNAPI void setName(::bgfx::ShaderHandle _handle, ::bx::StringView const& _name);

    MCNAPI void setViewName(ushort _id, char const* _name);

    MCNAPI void shaderBufferDecRef(::bgfx::ShaderBufferHandle _handle);

    MCNAPI void shaderDecRef(::bgfx::ShaderHandle _handle);

    MCNAPI void swap();

    MCNAPI void textureDecRef(::bgfx::TextureHandle _handle);

    MCNAPI void update(::bgfx::DynamicIndexBufferHandle _handle, uint _startIndex, ::bgfx::Memory const* _mem);

    MCNAPI void update(::bgfx::DynamicVertexBufferHandle _handle, uint _startVertex, ::bgfx::Memory const* _mem);

    MCNAPI void update(::bgfx::ShaderBufferHandle _handle, uint _offset, ::bgfx::Memory const* _mem);

    MCNAPI void
    updateOffset(::bgfx::DynamicIndexBufferHandle _handle, uint _offset, uint _declStride, ::bgfx::Memory const* _mem);

    MCNAPI void
    updateOffset(::bgfx::DynamicVertexBufferHandle _handle, uint _offset, uint _declStride, ::bgfx::Memory const* _mem);

    MCNAPI void updateTexture(
        ::bgfx::TextureHandle _handle,
        uchar                 _side,
        uchar                 _mip,
        ushort                _x,
        ushort                _y,
        ushort                _z,
        ushort                _width,
        ushort                _height,
        ushort                _depth,
        ushort                _pitch,
        ::bgfx::Memory const* _mem
    );

    MCNAPI ::bgfx::TextureHandle wrapExternalTexture(::bgfx::RendererType::Enum _type, void* _texturePtr);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static int renderThread(::bx::Thread*, void*);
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
