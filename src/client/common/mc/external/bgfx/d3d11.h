#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/external/bgfx/AGS_RETURN_CODE.h"
#endif

// auto generated forward declare list
// clang-format off
namespace bgfx { struct Init; }
namespace bgfx { struct RendererContextI; }
#if defined(LL_PLAT_C)
namespace bgfx::d3d11 { struct AGSContext; }
namespace bgfx::d3d11 { struct AGSDriverVersionInfo; }
namespace bgfx::d3d11 { struct IntelExtension; }
namespace bgfx::d3d11 { struct PrimInfo; }
namespace bgfx::d3d11 { struct RendererContextD3D11; }
namespace bgfx::d3d11 { struct TextureFormatInfo; }
namespace bgfx::d3d11 { struct UavFormat; }
namespace bgfx::d3d11 { union Zero; }
struct D3D11_INPUT_ELEMENT_DESC;
struct DXGI_SAMPLE_DESC;
struct HINSTANCE__;
struct ID3D11Buffer;
struct ID3D11Device;
struct ID3D11DeviceContext;
struct IDXGIAdapter;
struct _GUID;
#endif
// clang-format on

namespace bgfx::d3d11 {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI void
amdAgsMultiDrawIndexedInstancedIndirect(uint _numDrawIndirect, ::ID3D11Buffer* _ptr, uint _offset, uint _stride);

MCNAPI void amdAgsMultiDrawInstancedIndirect(uint _numDrawIndirect, ::ID3D11Buffer* _ptr, uint _offset, uint _stride);

MCNAPI bool getIntelExtensions(::ID3D11Device* _device);

MCNAPI void
nvapiMultiDrawIndexedInstancedIndirect(uint _numDrawIndirect, ::ID3D11Buffer* _ptr, uint _offset, uint _stride);

MCNAPI void nvapiMultiDrawInstancedIndirect(uint _numDrawIndirect, ::ID3D11Buffer* _ptr, uint _offset, uint _stride);
#endif

MCNAPI ::bgfx::RendererContextI* rendererCreate(::bgfx::Init const& _init);

MCNAPI void rendererDestroy();

#if defined(LL_PLAT_C)
MCNAPI void
stubMultiDrawIndexedInstancedIndirect(uint _numDrawIndirect, ::ID3D11Buffer* _ptr, uint _offset, uint _stride);

MCNAPI void stubMultiDrawInstancedIndirect(uint _numDrawIndirect, ::ID3D11Buffer* _ptr, uint _offset, uint _stride);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<HRESULT (*)(
    ::IDXGIAdapter*,
    ::D3D_DRIVER_TYPE,
    ::HINSTANCE__*,
    uint,
    ::D3D_FEATURE_LEVEL const*,
    uint,
    uint,
    ::ID3D11Device**,
    ::D3D_FEATURE_LEVEL*,
    ::ID3D11DeviceContext**
)> D3D11CreateDevice();

MCNAPI ::_GUID const& IID_ID3D11InfoQueue();

MCNAPI ::_GUID const& IID_ID3D11Texture2D();

MCNAPI ::_GUID const& IID_IDXGIDeviceRenderDoc();

MCNAPI ::std::add_lvalue_reference_t<::bgfx::d3d11::AGS_RETURN_CODE (*)(::bgfx::d3d11::AGSContext*)> agsDeInit();

MCNAPI ::std::add_lvalue_reference_t<::bgfx::d3d11::AGS_RETURN_CODE (*)(::bgfx::d3d11::AGSContext*)>
agsDriverExtensions_DeInit();

MCNAPI ::std::add_lvalue_reference_t<
    ::bgfx::d3d11::AGS_RETURN_CODE (*)(::bgfx::d3d11::AGSContext*, ::ID3D11Device*, uint*)>
agsDriverExtensions_Init();

MCNAPI ::std::add_lvalue_reference_t<
    ::bgfx::d3d11::AGS_RETURN_CODE (*)(::bgfx::d3d11::AGSContext*, uint, ::ID3D11Buffer*, uint, uint)>
agsDriverExtensions_MultiDrawIndexedInstancedIndirect();

MCNAPI ::std::add_lvalue_reference_t<
    ::bgfx::d3d11::AGS_RETURN_CODE (*)(::bgfx::d3d11::AGSContext*, uint, ::ID3D11Buffer*, uint, uint)>
agsDriverExtensions_MultiDrawInstancedIndirect();

MCNAPI ::std::add_lvalue_reference_t<::bgfx::d3d11::AGS_RETURN_CODE (*)(::bgfx::d3d11::AGSContext*, int*)>
agsGetCrossfireGPUCount();

MCNAPI ::std::add_lvalue_reference_t<
    ::bgfx::d3d11::AGS_RETURN_CODE (*)(::bgfx::d3d11::AGSContext*, ::bgfx::d3d11::AGSDriverVersionInfo*)>
agsGetDriverVersionInfo();

MCNAPI ::std::add_lvalue_reference_t<::bgfx::d3d11::AGS_RETURN_CODE (*)(::bgfx::d3d11::AGSContext*, int, int64*)>
agsGetGPUMemorySize();

MCNAPI ::std::add_lvalue_reference_t<::bgfx::d3d11::AGS_RETURN_CODE (*)(::bgfx::d3d11::AGSContext*, int*)>
agsGetTotalGPUCount();

MCNAPI ::std::add_lvalue_reference_t<::bgfx::d3d11::AGS_RETURN_CODE (*)(::bgfx::d3d11::AGSContext**)> agsInit();

MCNAPI uint const& kIntelExtensionInterfaceVersion();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, ::ID3D11Buffer*, uint, uint)> multiDrawIndexedInstancedIndirect();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, ::ID3D11Buffer*, uint, uint)> multiDrawInstancedIndirect();

MCNAPI ::std::add_lvalue_reference_t<::D3D11_INPUT_ELEMENT_DESC const[19]> s_attrib();

MCNAPI ::std::add_lvalue_reference_t<::DXGI_FORMAT const[7][4][2]> s_attribType();

MCNAPI ::std::add_lvalue_reference_t<::_GUID const[3]> s_d3dDeviceIIDs();

MCNAPI ::bgfx::d3d11::IntelExtension const& s_intelDirectAccessResource();

MCNAPI ::std::add_lvalue_reference_t<::DXGI_SAMPLE_DESC[5]> s_msaa();

MCNAPI ::std::add_lvalue_reference_t<::bgfx::d3d11::PrimInfo const[6]> s_primInfo();

MCNAPI ::bgfx::d3d11::RendererContextD3D11*& s_renderD3D11();

MCNAPI ::std::add_lvalue_reference_t<uchar const[3][3]> s_textureFilter();

MCNAPI ::std::add_lvalue_reference_t<::bgfx::d3d11::TextureFormatInfo const[93]> s_textureFormat();

MCNAPI ::std::add_lvalue_reference_t<::bgfx::d3d11::UavFormat const[10]> s_uavFormat();

MCNAPI ::std::add_lvalue_reference_t<char[256][256]> s_viewName();

MCNAPI ::std::add_lvalue_reference_t<wchar_t[256][256]> s_viewNameW();

MCNAPI ::bgfx::d3d11::Zero const& s_zero();
#endif
// NOLINTEND

} // namespace bgfx::d3d11
