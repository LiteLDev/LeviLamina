#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace bgfx { struct Init; }
#if defined(LL_PLAT_C)
namespace bgfx { struct RenderDraw; }
#endif
namespace bgfx { struct RendererContextI; }
#if defined(LL_PLAT_C)
namespace bgfx::d3d12 { struct CommandListD3D12; }
namespace bgfx::d3d12 { struct HeapProperty; }
namespace bgfx::d3d12 { struct PrimInfo; }
namespace bgfx::d3d12 { struct RendererContextD3D12; }
namespace bgfx::d3d12 { struct TextureFormatInfo; }
namespace bgfx::d3d12 { struct UavFormat; }
struct D3D12_DRED_ALLOCATION_NODE;
struct D3D12_INPUT_ELEMENT_DESC;
struct D3D12_VERTEX_BUFFER_VIEW;
struct DXGI_SAMPLE_DESC;
struct IUnknown;
struct _GUID;
struct _SECURITY_ATTRIBUTES;
#endif
// clang-format on

namespace bgfx::d3d12 {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI void
FillInPageFaultNodeData(::D3D12_DRED_ALLOCATION_NODE const* pNode, ::std::vector<::std::string>& vectorOfStrings);

MCNAPI uchar fill(
    ::bgfx::d3d12::CommandListD3D12& _commandList,
    ::D3D12_VERTEX_BUFFER_VIEW*      _vbv,
    ::bgfx::RenderDraw const&        _draw,
    uint&                            _outNumVertices
);
#endif

MCNAPI ::bgfx::RendererContextI* rendererCreate(::bgfx::Init const& _init);

MCNAPI void rendererDestroy();
// NOLINTEND

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<void* (*)(::_SECURITY_ATTRIBUTES*, char const*, uint, uint)> CreateEventExA();

MCNAPI ::std::add_lvalue_reference_t<HRESULT (*)(::IUnknown*, ::D3D_FEATURE_LEVEL, ::_GUID const&, void**)>
D3D12CreateDevice();

MCNAPI ::std::add_lvalue_reference_t<HRESULT (*)(uint, ::_GUID const*, void*, uint*)> D3D12EnableExperimentalFeatures();

MCNAPI ::std::add_lvalue_reference_t<HRESULT (*)(::_GUID const&, void**)> D3D12GetDebugInterface();

MCNAPI ::_GUID const& IID_ID3D12CommandAllocator();

MCNAPI ::_GUID const& IID_ID3D12CommandQueue();

MCNAPI ::_GUID const& IID_ID3D12CommandSignature();

MCNAPI ::_GUID const& IID_ID3D12Debug();

MCNAPI ::_GUID const& IID_ID3D12Debug1();

MCNAPI ::_GUID const& IID_ID3D12DebugDevice();

MCNAPI ::_GUID const& IID_ID3D12DescriptorHeap();

MCNAPI ::_GUID const& IID_ID3D12Device();

MCNAPI ::_GUID const& IID_ID3D12Fence();

MCNAPI ::_GUID const& IID_ID3D12GraphicsCommandList();

MCNAPI ::_GUID const& IID_ID3D12PipelineState();

MCNAPI ::_GUID const& IID_ID3D12QueryHeap();

MCNAPI ::_GUID const& IID_ID3D12Resource();

MCNAPI ::_GUID const& IID_ID3D12RootSignature();

MCNAPI ::std::add_lvalue_reference_t<::D3D12_INPUT_ELEMENT_DESC const[19]> s_attrib();

MCNAPI ::std::add_lvalue_reference_t<::DXGI_FORMAT const[7][4][2]> s_attribType();

MCNAPI ::std::add_lvalue_reference_t<::bgfx::d3d12::HeapProperty const[7]> s_defaultHeapProperties();

MCNAPI ::std::add_lvalue_reference_t<::bgfx::d3d12::HeapProperty[7]> s_heapProperties();

MCNAPI ::std::add_lvalue_reference_t<uint const[2]> s_indirectCommandSize();

MCNAPI ::std::add_lvalue_reference_t<::DXGI_SAMPLE_DESC[5]> s_msaa();

MCNAPI ::std::add_lvalue_reference_t<::bgfx::d3d12::PrimInfo const[6]> s_primInfo();

MCNAPI ::bgfx::d3d12::RendererContextD3D12*& s_renderD3D12();

MCNAPI ::std::add_lvalue_reference_t<uchar const[3][3]> s_textureFilter();

MCNAPI ::std::add_lvalue_reference_t<::bgfx::d3d12::TextureFormatInfo const[93]> s_textureFormat();

MCNAPI ::std::add_lvalue_reference_t<::bgfx::d3d12::UavFormat const[10]> s_uavFormat();
#endif
// NOLINTEND

} // namespace bgfx::d3d12
