#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace GameInput { template <typename T0> class String; }
struct HINSTANCE__;
struct _GUID;
// clang-format on

namespace GameInput {

// functions
// NOLINTBEGIN
MCNAPI HRESULT GameInputCreateWithVersion(::_GUID const& riid, void** ppv);

MCNAPI bool GetFileInfo(wchar_t const* path, uint64* version);

MCNAPI HRESULT GetFileVersion(wchar_t const* path, uint64* version);

MCNAPI HRESULT GetRedistDirectory(::GameInput::String<ushort>* redistDir);

MCNAPI HRESULT PathJoin(wchar_t const* path1, wchar_t const* path2, ::GameInput::String<ushort>* result);
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::_GUID& IID_IGameInput_v0();

MCNAPI ::HINSTANCE__*& g_advapi32Dll();

MCNAPI ::HINSTANCE__*& g_gameInputDll();

MCNAPI ::HINSTANCE__*& g_versionDll();
// NOLINTEND

} // namespace GameInput
