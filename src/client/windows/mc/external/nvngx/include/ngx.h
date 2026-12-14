#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace ngx { struct _NV_D3DKMT_ENUMADAPTERS2; }
namespace ngx { struct _NV_D3DKMT_ENUMADAPTERS3; }
namespace ngx { struct _NV_D3DKMT_QUERYADAPTERINFO; }
struct HINSTANCE__;
struct HKEY__;
struct HWND__;
struct SC_HANDLE__;
struct _CERT_CONTEXT;
struct _CRYPT_BIT_BLOB;
struct _CRYPT_DECODE_PARA;
struct _CRYPT_PROVIDER_CERT;
struct _CRYPT_PROVIDER_DATA;
struct _CRYPT_PROVIDER_SGNR;
struct _DEVPROPKEY;
struct _GUID;
struct _NVWINTRUST_DATA;
struct _OSVERSIONINFOEXW;
struct _PROCESS_INFORMATION;
struct _QUERY_SERVICE_CONFIGW;
struct _SECURITY_ATTRIBUTES;
struct _SERVICE_STATUS;
struct _SHELLEXECUTEINFOA;
struct _SHELLEXECUTEINFOW;
struct _SP_ALTPLATFORM_INFO_V2;
struct _SP_DEVINFO_DATA;
struct _STARTUPINFOA;
struct _STARTUPINFOW;
// clang-format on

namespace ngx {

// functions
// NOLINTBEGIN
MCNAPI wchar_t* CreateSHFolderFilePath(int nFolderId, wchar_t const* szFilePath);

MCNAPI wchar_t* CreateSystemFilePath(wchar_t const* szFileName);

MCNAPI int IsCryptSvcPausedOrRunning();

MCNAPI int IsNvidiaSubordinatePublicKey(::_CRYPT_BIT_BLOB const* pPublicKey);

MCNAPI int IsPeNvidiaSigned(::_CERT_CONTEXT const* pCertContext);

MCNAPI int IsTrustedLocation(wchar_t const* szFilePath);

MCNAPI int IsWindowsBuildOrGreater(uint dwBuildNumber);

MCNAPI int QueryRegistryValueFromKey(::HKEY__* hKey, wchar_t const* pValueName, uint* pValueType, uchar** ppValueData);

MCNAPI int VerifySingleSignature(::_NVWINTRUST_DATA* pWVTData, void* hStore, void* hMsg, int* pSignedByNvidia);

MCNAPI int _preloadSystemDlls(int bWin7);

MCNAPI int nvLoadWVTCryptModule();

MCNAPI int nvVerifyFileSignatureW(wchar_t const* fileName, int* pSignedByNvidia);
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::_DEVPROPKEY& DEVPKEY_Device_DriverInfPath();

MCNAPI int& bTrustAnyLocation();

MCNAPI ::HINSTANCE__*& hModAdvapi32();

MCNAPI ::HINSTANCE__*& hModAsn1();

MCNAPI ::HINSTANCE__*& hModCrypt32();

MCNAPI ::HINSTANCE__*& hModCryptBase();

MCNAPI ::HINSTANCE__*& hModCryptNet();

MCNAPI ::HINSTANCE__*& hModDEVOBJ();

MCNAPI ::HINSTANCE__*& hModDrvstore();

MCNAPI ::HINSTANCE__*& hModGDI32();

MCNAPI ::HINSTANCE__*& hModOle32();

MCNAPI ::HINSTANCE__*& hModShell32();

MCNAPI ::HINSTANCE__*& hModWinTrust();

MCNAPI ::HINSTANCE__*& hModWldp();

MCNAPI ::_OSVERSIONINFOEXW& osVersionInfo();

MCNAPI ::std::add_lvalue_reference_t<int (*)(void*, uint)> pfnCertCloseStore();

MCNAPI ::std::add_lvalue_reference_t<
    ::_CERT_CONTEXT const* (*)(void*, uint, uint, uint, void const*, ::_CERT_CONTEXT const*)>
pfnCertFindCertificateInStore();

MCNAPI ::std::add_lvalue_reference_t<int (*)(::_CERT_CONTEXT const*)> pfnCertFreeCertificateContext();

MCNAPI ::std::add_lvalue_reference_t<
    ::_CERT_CONTEXT const* (*)(void*, ::_CERT_CONTEXT const*, ::_CERT_CONTEXT const*, uint*)>
pfnCertGetIssuerCertificateFromStore();

MCNAPI ::std::add_lvalue_reference_t<uint (*)(::_CERT_CONTEXT const*, uint, uint, void*, char*, uint)>
pfnCertGetNameStringA();

MCNAPI ::std::add_lvalue_reference_t<int (*)(::SC_HANDLE__*)> pfnCloseServiceHandle();

MCNAPI ::std::add_lvalue_reference_t<
    int (*)(
        void*,
        char const*,
        char*,
        ::_SECURITY_ATTRIBUTES*,
        ::_SECURITY_ATTRIBUTES*,
        int,
        uint,
        void*,
        char const*,
        ::_STARTUPINFOA*,
        ::_PROCESS_INFORMATION*
    )>
pfnCreateProcessAsUserA();

MCNAPI ::std::add_lvalue_reference_t<
    int (*)(
        void*,
        wchar_t const*,
        wchar_t*,
        ::_SECURITY_ATTRIBUTES*,
        ::_SECURITY_ATTRIBUTES*,
        int,
        uint,
        void*,
        wchar_t const*,
        ::_STARTUPINFOW*,
        ::_PROCESS_INFORMATION*
    )>
pfnCreateProcessAsUserW();

MCNAPI ::std::add_lvalue_reference_t<
    int (*)(uint, char const*, uchar const*, uint, uint, ::_CRYPT_DECODE_PARA*, void*, uint*)>
pfnCryptDecodeObjectEx();

MCNAPI ::std::add_lvalue_reference_t<int (*)(void*)> pfnCryptMsgClose();

MCNAPI ::std::add_lvalue_reference_t<int (*)(void*, uint, uint, void*, uint*)> pfnCryptMsgGetParam();

MCNAPI ::std::add_lvalue_reference_t<
    int (*)(uint, void const*, uint, uint, uint, uint*, uint*, uint*, void**, void**, void const**)>
pfnCryptQueryObject();

MCNAPI ::std::add_lvalue_reference_t<int (*)(::ngx::_NV_D3DKMT_ENUMADAPTERS2 const*)> pfnD3DKMTEnumAdapters2();

MCNAPI ::std::add_lvalue_reference_t<int (*)(::ngx::_NV_D3DKMT_ENUMADAPTERS3 const*)> pfnD3DKMTEnumAdapters3();

MCNAPI ::std::add_lvalue_reference_t<int (*)(::ngx::_NV_D3DKMT_QUERYADAPTERINFO const*)> pfnD3DKMTQueryAdapterInfo();

MCNAPI ::std::add_lvalue_reference_t<::SC_HANDLE__* (*)(wchar_t const*, wchar_t const*, uint)> pfnOpenSCManagerW();

MCNAPI ::std::add_lvalue_reference_t<::SC_HANDLE__* (*)(::SC_HANDLE__*, wchar_t const*, uint)> pfnOpenServiceW();

MCNAPI ::std::add_lvalue_reference_t<int (*)(::SC_HANDLE__*, ::_QUERY_SERVICE_CONFIGW*, uint, uint*)>
pfnQueryServiceConfigW();

MCNAPI ::std::add_lvalue_reference_t<int (*)(::SC_HANDLE__*, ::_SERVICE_STATUS*)> pfnQueryServiceStatus();

MCNAPI ::std::add_lvalue_reference_t<int (*)(::HKEY__*)> pfnRegCloseKey();

MCNAPI ::std::add_lvalue_reference_t<int (*)(::HKEY__*, uint, wchar_t*, uint*, uint*, uint*, uchar*, uint*)>
pfnRegEnumValueW();

MCNAPI ::std::add_lvalue_reference_t<int (*)(::HKEY__*, wchar_t const*, uint, uint, ::HKEY__**)> pfnRegOpenKeyExW();

MCNAPI ::std::add_lvalue_reference_t<int (*)(::HKEY__*, wchar_t const*, uint*, uint*, uchar*, uint*)>
pfnRegQueryValueExW();

MCNAPI ::std::add_lvalue_reference_t<HRESULT (*)(::HWND__*, int, void*, uint, wchar_t*)> pfnSHGetFolderPath();

MCNAPI ::std::add_lvalue_reference_t<int (*)(void*)> pfnSetupDiDestroyDeviceInfoList();

MCNAPI ::std::add_lvalue_reference_t<
    int (*)(void*, ::_SP_DEVINFO_DATA*, ::_DEVPROPKEY const*, uint*, uchar*, uint, uint*, uint)>
pfnSetupDiGetDevicePropertyW();

MCNAPI ::std::add_lvalue_reference_t<
    int (*)(wchar_t const*, ::_SP_ALTPLATFORM_INFO_V2*, wchar_t const*, wchar_t*, uint, uint*)>
pfnSetupGetInfDriverStoreLocationW();

MCNAPI ::std::add_lvalue_reference_t<
    ::HINSTANCE__* (*)(::HWND__*, char const*, char const*, char const*, char const*, int)>
pfnShellExecuteA();

MCNAPI ::std::add_lvalue_reference_t<int (*)(::_SHELLEXECUTEINFOA*)> pfnShellExecuteExA();

MCNAPI ::std::add_lvalue_reference_t<int (*)(::_SHELLEXECUTEINFOW*)> pfnShellExecuteExW();

MCNAPI ::std::add_lvalue_reference_t<
    ::HINSTANCE__* (*)(::HWND__*, wchar_t const*, wchar_t const*, wchar_t const*, wchar_t const*, int)>
pfnShellExecuteW();

MCNAPI ::std::add_lvalue_reference_t<int (*)(::_GUID const&, wchar_t*, int)> pfnStringFromGUID2();

MCNAPI ::std::add_lvalue_reference_t<::_CRYPT_PROVIDER_CERT* (*)(::_CRYPT_PROVIDER_SGNR*, uint)>
pfnWTHelperGetProvCertFromChain();

MCNAPI ::std::add_lvalue_reference_t<::_CRYPT_PROVIDER_SGNR* (*)(::_CRYPT_PROVIDER_DATA*, uint, int, uint)>
pfnWTHelperGetProvSignerFromChain();

MCNAPI ::std::add_lvalue_reference_t<::_CRYPT_PROVIDER_DATA* (*)(void*)> pfnWTHelperProvDataFromStateData();

MCNAPI ::std::add_lvalue_reference_t<int (*)(::HWND__*, ::_GUID*, void*)> pfnWinVerifyTrust();
// NOLINTEND

} // namespace ngx
