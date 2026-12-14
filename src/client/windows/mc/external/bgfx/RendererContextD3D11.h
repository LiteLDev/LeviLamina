#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/bgfx/FatalError.h"
#include "mc/external/bgfx/FrameBufferHandle.h"
#include "mc/external/bgfx/RendererContextI.h"
#include "mc/external/bgfx/RendererType.h"
#include "mc/external/bgfx/Resolution.h"
#include "mc/external/bgfx/TextureFormat.h"
#include "mc/external/bgfx/UniformType.h"
#include "mc/external/bgfx/VertexDecl.h"

// auto generated forward declare list
// clang-format off
namespace bgfx { class UniformBuffer; }
namespace bgfx { struct Attachment; }
namespace bgfx { struct BlitState; }
namespace bgfx { struct ClearQuad; }
namespace bgfx { struct Frame; }
namespace bgfx { struct Handle; }
namespace bgfx { struct IndexBufferHandle; }
namespace bgfx { struct Memory; }
namespace bgfx { struct OcclusionQueryHandle; }
namespace bgfx { struct ProgramHandle; }
namespace bgfx { struct Rect; }
namespace bgfx { struct ShaderBufferHandle; }
namespace bgfx { struct ShaderHandle; }
namespace bgfx { struct TextVideoMemBlitter; }
namespace bgfx { struct TextureHandle; }
namespace bgfx { struct UniformHandle; }
namespace bgfx { struct VertexBufferHandle; }
namespace bgfx { struct VertexDeclHandle; }
namespace bgfx::d3d11 { struct AGSContext; }
namespace bgfx::d3d11 { struct ProgramD3D11; }
struct ID3D11DepthStencilView;
struct ID3D11Device;
struct ID3D11DeviceContext;
struct ID3D11InfoQueue;
struct ID3D11RenderTargetView;
struct ID3D11SamplerState;
struct ID3D11Texture2D;
struct ID3DUserDefinedAnnotation;
struct IDXGISwapChain3;
// clang-format on

namespace bgfx::d3d11 {

struct RendererContextD3D11 : public ::bgfx::RendererContextI {
public:
    // member variables
    // NOLINTBEGIN
    void*                           m_d3d9dll;
    void*                           m_d3d11dll;
    void*                           m_renderdocdll;
    void*                           m_agsdll;
    ::ll::UntypedStorage<8, 448>    m_dxgi;
    ::bgfx::d3d11::AGSContext*      m_ags;
    ::ll::UntypedStorage<8, 48>     m_nvapi;
    ::D3D_FEATURE_LEVEL             m_featureLevel;
    ::IDXGISwapChain3*              m_swapChain;
    ::ID3D11Texture2D*              m_msaaRenderTarget;
    bool                            m_needPresent;
    bool                            m_fatal;
    ::bgfx::FatalError              m_fatalError;
    ushort                          m_numWindows;
    ::bgfx::FrameBufferHandle       m_windows[128];
    ::ID3D11Device*                 m_device;
    ::ID3D11DeviceContext*          m_deviceCtx;
    ::ID3DUserDefinedAnnotation*    m_annotation;
    ::ID3D11InfoQueue*              m_infoQueue;
    ::ll::UntypedStorage<8, 49200>  m_gpuTimer;
    ::ll::UntypedStorage<8, 4112>   m_occlusionQuery;
    uint                            m_deviceInterfaceVersion;
    ::ID3D11RenderTargetView*       m_backBufferColor;
    ::ID3D11DepthStencilView*       m_backBufferDepthStencil;
    ::ID3D11RenderTargetView*       m_currentColor;
    ::ID3D11DepthStencilView*       m_currentDepthStencil;
    ::ID3D11Texture2D*              m_captureTexture;
    ::ID3D11Texture2D*              m_captureResolve;
    ::bgfx::Resolution              m_resolution;
    ::ll::UntypedStorage<8, 72>     m_scd;
    ::DXGI_SWAP_EFFECT              m_swapEffect;
    uint                            m_swapBufferCount;
    uint                            m_maxAnisotropy;
    bool                            m_depthClamp;
    bool                            m_wireframe;
    ::ll::UntypedStorage<8, 131072> m_indexBuffers;
    ::ll::UntypedStorage<8, 163840> m_vertexBuffers;
    ::ll::UntypedStorage<8, 131072> m_shaderBuffers;
    ::ll::UntypedStorage<8, 786432> m_shaders;
    ::ll::UntypedStorage<8, 507904> m_program;
    ::ll::UntypedStorage<8, 294944> m_textures;
    ::bgfx::VertexDecl              m_vertexDecls[64];
    ::ll::UntypedStorage<8, 24576>  m_frameBuffers;
    void*                           m_uniforms[512];
    ::ll::UntypedStorage<4, 7176>   m_uniformReg;
    ::ll::UntypedStorage<8, 32>     m_blendStateCache;
    ::ll::UntypedStorage<8, 32>     m_depthStencilStateCache;
    ::ll::UntypedStorage<8, 32>     m_inputLayoutCache;
    ::ll::UntypedStorage<8, 32>     m_rasterizerStateCache;
    ::ll::UntypedStorage<8, 32>     m_samplerStateCache;
    ::ll::UntypedStorage<8, 32808>  m_srvUavLru;
    ::ll::UntypedStorage<8, 24>     m_textVideoMem;
    ::ll::UntypedStorage<8, 1040>   m_textureStage;
    ::bgfx::d3d11::ProgramD3D11*    m_currentProgram;
    uchar                           m_vsScratch[65536];
    uchar                           m_fsScratch[65536];
    uint                            m_vsChanges;
    uint                            m_fsChanges;
    ::bgfx::FrameBufferHandle       m_fbh;
    bool                            m_rtMsaa;
    bool                            m_directAccessSupport;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RendererContextD3D11() /*override*/;

    virtual ::bgfx::RendererType::Enum getRendererType() const /*override*/;

    virtual uint64 getRendererVersion() const /*override*/;

    virtual uint64 getShaderVersion() const /*override*/;

    virtual char const* getRendererName() const /*override*/;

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
        ::bgfx::TextureHandle _handle,
        ::bgfx::Memory const* _mem,
        uint                  _flags,
        uchar                 _skip,
        ::bgfx::Memory const**
    ) /*override*/;

    virtual void wrapExternalTexture(
        ::bgfx::TextureHandle      _handle,
        ::bgfx::RendererType::Enum _type,
        void*                      _texturePtr,
        void*                      _deferredRef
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

    virtual void overrideInternal(::bgfx::TextureHandle _handle, uint64 _ptr, uint _flags) /*override*/;

    virtual uint64 getInternal(::bgfx::TextureHandle _handle) /*override*/;

    virtual void destroyTexture(::bgfx::TextureHandle _handle) /*override*/;

    virtual void
    createShaderBuffer(::bgfx::ShaderBufferHandle _handle, uint _size, uint _stride, ushort _flags) /*override*/;

    virtual void
    updateShaderBuffer(::bgfx::ShaderBufferHandle _handle, uint _offset, ::bgfx::Memory const* _mem) /*override*/;

    virtual void destroyShaderBuffer(::bgfx::ShaderBufferHandle _handle) /*override*/;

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

    virtual void updateUniform(void*, ushort _loc, void const* _data, uint _size) /*override*/;

    virtual void setMarker(void*, char const* _marker, uint _size) /*override*/;

    virtual void invalidateOcclusionQuery(::bgfx::OcclusionQueryHandle _handle) /*override*/;

    virtual void setName(::bgfx::Handle _handle, char const* _name) /*override*/;

    virtual void submit(
        ::bgfx::Frame*               _render,
        ::bgfx::ClearQuad&           _clearQuad,
        ::bgfx::TextVideoMemBlitter& _textVideoMemBlitter
    ) /*override*/;

    virtual void blitSetup(::bgfx::TextVideoMemBlitter& _blitter) /*override*/;

    virtual void blitRender(::bgfx::TextVideoMemBlitter& _blitter, uint _numIndices) /*override*/;

    virtual bool isDeviceRemoved() /*override*/;

    virtual void suspend() /*override*/;

    virtual void resume() /*override*/;

    virtual void advanceToNextFrame() /*override*/;

    virtual void flip() /*override*/;

    virtual void waitForFlipQueue() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void commit(::bgfx::UniformBuffer& _uniformBuffer);

    MCNAPI ::ID3D11SamplerState* getSamplerState(uint _flags, float const* _rgba);

    MCAPI void postReset();

    MCAPI void preReset();

    MCNAPI void setBlendState(uint64 _state, uint _rgba);

    MCNAPI void setDepthStencilState(uint64 _state, uint64 _stencil);

    MCNAPI void setFrameBuffer(::bgfx::FrameBufferHandle _fbh, bool _msaa, bool _needPresent);

    MCNAPI void setInputLayout(
        uchar                              _numStreams,
        ::bgfx::VertexDecl const**         _vertexDecls,
        ::bgfx::d3d11::ProgramD3D11 const& _program,
        ushort                             _numInstanceData
    );

    MCNAPI void setRasterizerState(
        uint64 _state,
        int    _biasConst,
        float  _biasSlope,
        float  _biasClamp,
        bool   _wireframe,
        bool   _scissor
    );

    MCNAPI void submitBlit(::bgfx::BlitState& _bs, ushort _view);

    MCNAPI void updateMsaa(::DXGI_FORMAT _format) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RendererContextD3D11() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::bgfx::RendererType::Enum $getRendererType() const;

    MCNAPI uint64 $getRendererVersion() const;

    MCNAPI uint64 $getShaderVersion() const;

    MCNAPI char const* $getRendererName() const;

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
        ::bgfx::TextureHandle _handle,
        ::bgfx::Memory const* _mem,
        uint                  _flags,
        uchar                 _skip,
        ::bgfx::Memory const**
    );

    MCNAPI void $wrapExternalTexture(
        ::bgfx::TextureHandle      _handle,
        ::bgfx::RendererType::Enum _type,
        void*                      _texturePtr,
        void*                      _deferredRef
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

    MCNAPI void $overrideInternal(::bgfx::TextureHandle _handle, uint64 _ptr, uint _flags);

    MCNAPI uint64 $getInternal(::bgfx::TextureHandle _handle);

    MCNAPI void $destroyTexture(::bgfx::TextureHandle _handle);

    MCNAPI void $createShaderBuffer(::bgfx::ShaderBufferHandle _handle, uint _size, uint _stride, ushort _flags);

    MCNAPI void $updateShaderBuffer(::bgfx::ShaderBufferHandle _handle, uint _offset, ::bgfx::Memory const* _mem);

    MCNAPI void $destroyShaderBuffer(::bgfx::ShaderBufferHandle _handle);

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

    MCNAPI void $updateUniform(void*, ushort _loc, void const* _data, uint _size);

    MCNAPI void $setMarker(void*, char const* _marker, uint _size);

    MCNAPI void $invalidateOcclusionQuery(::bgfx::OcclusionQueryHandle _handle);

    MCNAPI void $setName(::bgfx::Handle _handle, char const* _name);

    MCAPI void
    $submit(::bgfx::Frame* _render, ::bgfx::ClearQuad& _clearQuad, ::bgfx::TextVideoMemBlitter& _textVideoMemBlitter);

    MCNAPI void $blitSetup(::bgfx::TextVideoMemBlitter& _blitter);

    MCNAPI void $blitRender(::bgfx::TextVideoMemBlitter& _blitter, uint _numIndices);

    MCNAPI bool $isDeviceRemoved();

    MCNAPI void $suspend();

    MCNAPI void $resume();

    MCNAPI void $advanceToNextFrame();

    MCAPI void $flip();

    MCNAPI void $waitForFlipQueue();
    // NOLINTEND
};

} // namespace bgfx::d3d11
