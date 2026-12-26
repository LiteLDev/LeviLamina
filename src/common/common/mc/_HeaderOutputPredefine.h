#pragma once

// clang-format off

#ifdef _MSC_VER
#pragma warning(disable : 4099) // for MOJANG : type name first seen using 'class' now seen using 'struct'
#pragma warning(disable : 4201) // for MOJANG : nonstandard extension used : nameless struct/union
#endif

// The target: LL_PLAT_S (Windows server), LL_PLAT_C (Windows client) or
// LL_PLAT_A (Android client). The build defines one; Android is recognised
// on its own.
#if !defined(LL_PLAT_S) && !defined(LL_PLAT_C) && !defined(LL_PLAT_A) && defined(__ANDROID__)
#define LL_PLAT_A
#endif
#if defined(LL_PLAT_S) + defined(LL_PLAT_C) + defined(LL_PLAT_A) != 1
#error "define exactly one of LL_PLAT_S, LL_PLAT_C and LL_PLAT_A"
#endif

// A value that differs on one platform, chosen in place:
// LL_PLATVAL_CA(c, a) is a on Android and c elsewhere,
// LL_PLATVAL_SC(s, c) is c on the Windows client and s elsewhere,
// LL_PLATVAL_AS(a, s) is s on the server and a elsewhere.
#if defined(LL_PLAT_S)
#define LL_PLATVAL_CA(c, a) c
#define LL_PLATVAL_SC(s, c) s
#define LL_PLATVAL_AS(a, s) s
#elif defined(LL_PLAT_C)
#define LL_PLATVAL_CA(c, a) c
#define LL_PLATVAL_SC(s, c) c
#define LL_PLATVAL_AS(a, s) a
#else
#define LL_PLATVAL_CA(c, a) a
#define LL_PLATVAL_SC(s, c) s
#define LL_PLATVAL_AS(a, s) a
#endif

#ifdef _WIN32
#define MCAPI  __declspec(dllimport)
#else
#define MCAPI  __attribute__((visibility("default")))
#endif
#define MCTAPI template<> MCAPI
#define MCFOLD MCAPI /*Identical COMDAT Folding*/
#define MCNAPI [[deprecated("This API is not available. Open an issue if you need it. "\
                            "https://github.com/LiteLDev/mcapi-requests/issues/new")]] MCAPI

#ifndef LL_CC_V
#if defined(_WIN32) && (defined(_MSC_VER) || defined(__clang__))
#define LL_CC_V __vectorcall
#else
#define LL_CC_V
#endif
#endif

#ifndef LL_CC_S
#if defined(_MSC_VER) && (defined(_M_IX86) || defined(__i386__))
#define LL_CC_S __stdcall
#else
#define LL_CC_S
#endif
#endif

#ifndef LL_CC_F
#if defined(_MSC_VER) && (defined(_M_IX86) || defined(__i386__))
#define LL_CC_F __fastcall
#else
#define LL_CC_F
#endif
#endif

#ifndef LL_CC_R
#if defined(__clang__)
#define LL_CC_R __regcall
#else
#define LL_CC_R
#endif
#endif

namespace ll {
class type_id_ref;
}

// cgltf exposes pointers to this internal tokenizer type.
struct jsmntok_t;

namespace Bedrock {
template <typename Category, typename Type>
::ll::type_id_ref typeid_storage_impl();
}

#ifndef LL_NO_UNIQUE_ADDRESS
#ifdef _MSC_VER
#define LL_NO_UNIQUE_ADDRESS [[msvc::no_unique_address]]
#else
#define LL_NO_UNIQUE_ADDRESS [[no_unique_address]]
#endif
#endif

#include <algorithm>     // STL general algorithms
#include <array>         // STL array container
#include <bitset>        // STL bitset container
#include <cctype>        // Character handling functions
#include <cerrno>        // C Error codes
#include <chrono>        // C++11 Time library
#include <clocale>       // C localization library
#include <cmath>         // Common mathematics functions
#include <complex>       // Complex number type
#include <condition_variable> // Condition variables
#include <coroutine>     // Coroutine support
#include <cstddef>       // Standard size and pointer difference types
#include <cstdio>        // C Standard Input/Output library
#include <cstdlib>       // C Standard General Utilities Library
#include <cstring>       // C string handling
#include <ctime>         // C Time library
#include <cwchar>        // Wide character type
#include <cwctype>       // Wide character classification
#include <deque>         // STL double ended queue container
#include <exception>     // Exception handling classes
#include <forward_list>  // STL forward list container
#include <fstream>       // File stream classes
#include <functional>    // STL Function objects
#include <iomanip>       // Input/Output manipulators
#include <ios>           // Base input/output stream classes
#include <iosfwd>        // Input/Output forward declarations
#include <iostream>      // Standard Input/Output stream objects
#include <istream>       // Basic input stream classes
#include <limits>        // Numeric limits
#include <list>          // STL linear list container
#include <map>           // STL map container
#include <memory>        // STL unique_ptr, shared_ptr, weak_ptr
#include <mutex>         // STL mutual exclusion primitives
#include <numbers>       // numbers standard header
#include <optional>      // STL optional type
#include <ostream>       // Basic output stream classes
#include <queue>         // STL queue and priority_queue container
#include <random>        // C++11 Random numbers
#include <set>           // STL set and multiset container
#include <shared_mutex>  // STL shared mutual exclusion primitives
#include <source_location> // STL source_location
#include <sstream>       // String stream classes
#include <stack>         // STL stack container
#include <stdexcept>     // Standard exception objects
#include <streambuf>     // Stream buffer classes
#include <string>        // String class
#include <string_view>   // STL string_view type
#include <unordered_map> // STL unordered map container
#include <unordered_set> // STL unordered set container
#include <utility>       // STL utility components
#include <variant>       // STL variant type
#include <vector>        // STL dynamic array container
#include <future>        // STL future
#include <regex>         // Regular expression library
#include <any>           // STL any type

// Android system headers declaring the runtime typedefs (runtime_typedefs in config.toml)
#if defined(LL_PLAT_A)
#include <jni.h>
#include <pthread.h>
#include <sched.h>
#endif

#include "entt/entt.hpp" // Entity Component System Library
#include "entt/fwd.hpp"  // Entity Component Forward Declarations
#include "glm/glm.hpp"   // OpenGL Mathematics Library
#include "glm/ext.hpp"   // OpenGL Mathematics Library
#include "gsl/gsl"       // Guideline Support Library

// LevelDB C++ Library
#include "leveldb/c.h"
#include "leveldb/cache.h"
#include "leveldb/comparator.h"
#include "leveldb/db.h"
#include "leveldb/dumpfile.h"
#include "leveldb/env.h"
#include "leveldb/filter_policy.h"
#include "leveldb/iterator.h"
#include "leveldb/options.h"
#include "leveldb/slice.h"
#include "leveldb/status.h"
#include "leveldb/table.h"
#include "leveldb/table_builder.h"
#include "leveldb/write_batch.h"

// RapidJSON C++ Library
#include "rapidjson/document.h"
#include "rapidjson/encodings.h"
#include "rapidjson/error/en.h"
#include "rapidjson/filereadstream.h"
#include "rapidjson/filewritestream.h"
#include "rapidjson/pointer.h"
#include "rapidjson/prettywriter.h"
#include "rapidjson/rapidjson.h"
#include "rapidjson/reader.h"
#include "rapidjson/schema.h"
#include "rapidjson/stringbuffer.h"
#include "rapidjson/writer.h"

// type_safe C++ Library
#include "type_safe/strong_typedef.hpp"

// expected_lite C++ Library
#include "nonstd/expected.hpp"

// fmt C++ Library
#include "fmt/format.h"

// moodycamel::ConcurrentQueue C++ Library
#include "concurrentqueue.h" 

// stb C++ Library
#include "stb_truetype.h"

struct HWND__;
struct HKEY__;
struct HICON__;
struct tagRECT;
struct _TP_CALLBACK_INSTANCE;
struct _TP_WAIT;
struct _TP_WORK;
struct _TP_TIMER;
typedef long HRESULT;
#ifdef _WIN32 // Unscoped enums declared without their underlying type: MSVC only.
enum _WINHTTP_WEB_SOCKET_BUFFER_TYPE;
#endif
struct in6_addr;
struct in_addr;
struct sockaddr;
struct addrinfo;
struct _IP_ADAPTER_PREFIX_XP;
struct sockaddr_storage;
struct sockaddr_in;
struct sockaddr_in6;
struct evp_md_ctx_st;
struct asn1_string_st;
struct bio_st;
struct XUser;
struct tagPOINT;
struct _INITIALIZE_OPTIONS;
struct HC_CALL;
struct tagWNDCLASSEXW;
struct HINSTANCE__;

// DirectX definitions
#ifdef _WIN32 // Unscoped enums declared without their underlying type: MSVC only.
typedef enum D3D_FEATURE_LEVEL;
typedef enum DXGI_SWAP_EFFECT;
typedef enum DXGI_FORMAT;
typedef enum D3D12_RAYTRACING_ACCELERATION_STRUCTURE_BUILD_FLAGS;
typedef enum D3D_SHADER_MODEL;
typedef enum D3D_DRIVER_TYPE;
typedef enum D3D12_RESOURCE_STATES;
typedef enum D3D12_RESOURCE_FLAGS;
#endif
struct IDXGISwapChain3;
struct ID3D11Texture2D;
struct ID3D11Device;
struct ID3D11DeviceContext;
struct ID3DUserDefinedAnnotation;
struct ID3D11InfoQueue;
struct ID3D11RenderTargetView;
struct ID3D11DepthStencilView;
struct ID3D11BlendState;
struct ID3D11DepthStencilState;
struct ID3D11InputLayout;
struct ID3D11RasterizerState;
struct ID3D11SamplerState;
struct IUnknown;
struct ID3D11ShaderResourceView;
struct ID3D11UnorderedAccessView;
struct ID3D12DescriptorHeap;
struct ID3D12Resource;
struct ID3D12Device;
struct ID3D12Device5;
struct ID3D12CommandSignature;
struct D3D12_CPU_DESCRIPTOR_HANDLE;
// Because these are used in TypedStorage, we need to define them here to avoid compilation errors.
#ifndef D3D12_RAYTRACING_GEOMETRY_DESC
struct D3D12_RAYTRACING_GEOMETRY_DESC {};
#endif
#ifndef D3D12_FEATURE_DATA_ARCHITECTURE
struct D3D12_FEATURE_DATA_ARCHITECTURE {};
#endif
#ifndef D3D12_FEATURE_DATA_D3D12_OPTIONS
struct D3D12_FEATURE_DATA_D3D12_OPTIONS {};
#endif

// Nvidia SDK definitions
#ifdef _WIN32 // Unscoped enums declared without their underlying type: MSVC only.
typedef enum NVSDK_NGX_Logging_Level;
typedef enum NVSDK_NGX_Feature;
#endif

// OpenSSL definitions
struct ssl_ctx_st;
struct ssl_st;
struct ssl_session_st;
struct x509_store_ctx_st;
struct x509_st;
struct evp_md_st;
struct ssl_session_st;

// abseil definitions
namespace absl::hash_internal {
template <typename T>
struct Hash;
}

// Ungenerated cereal definitions
namespace cereal {
namespace internal {
template<typename It, typename Type>
class ComponentStorageIterator;
}
}

#ifndef cerealizer
// Compile-only placeholder for generated headers; does not describe the game's ABI.
template <typename T>
struct cerealizer {
    struct SerializedData{};
};
#endif

namespace GameInput::v2 {
    struct IGameInput;
}
namespace Bedrock {
    template<typename T>
    struct ComAdapter {
        std::unique_ptr<T>* mParent;
        T* mPtr;

        struct Deleter {
            void operator()(T* ptr);
        };
    };
}
struct APP_LOCAL_DEVICE_ID;
namespace winrt
{
    struct event_token;
    namespace Windows
    {
        namespace UI::Text::Core
        {
            struct CoreTextEditContext;
        }

        namespace ApplicationModel::DataTransfer
        {
            struct DataTransferManager;
        }
    }
}
namespace DirectX {
    struct XMMATRIX;
}

using uchar  = uint8_t;
using ushort = uint16_t;
using uint   = uint32_t;
using ulong  = unsigned long;
using uint64 = uint64_t;

using schar = int8_t;
using int64 = int64_t;

using ldouble  = long double;
using FacingID = uchar;

struct RecipeNetIdTag;
struct CreativeItemNetIdTag;
struct ContainerRuntimeIdTag;
struct ItemStackNetIdTag;
struct ItemStackRequestIdTag;
struct ItemStackLegacyRequestIdTag;

template <typename T0, typename T1 = uint, T1 T2 = 0>
class TypedClientNetId;
template <typename T0, typename T1 = uint, T1 T2 = 0>
class TypedServerNetId;
template <typename T0, typename T1 = uint, T1 T2 = 0>
class TypedRuntimeId;

using RecipeNetId              = TypedServerNetId<RecipeNetIdTag>;
using CreativeItemNetId        = TypedServerNetId<CreativeItemNetIdTag>;
using ContainerRuntimeId       = TypedRuntimeId<ContainerRuntimeIdTag>;
using ItemStackNetId           = TypedServerNetId<ItemStackNetIdTag, int>;
using ItemStackRequestId       = TypedClientNetId<ItemStackRequestIdTag, int>;
using ItemStackLegacyRequestId = TypedClientNetId<ItemStackLegacyRequestIdTag, int>;

class BlockType;
template <typename T0>
class ActorBlockBase;
using ActorBlock = ActorBlockBase<BlockType>;

template<int>
class ParityImprovedNoiseImpl;

template<typename T>
class buffer_span_mut {
public:
    T* mBegin;
    T* mEnd;
    class iterator {
    public:
        T* mPtr;
    };
};

namespace Bedrock {
template <typename T, typename Err = std::error_code>
class Result;
template <typename T>
class NonOwnerPointer;
template <typename T>
using NotNullNonOwnerPtr = gsl::not_null<NonOwnerPointer<T>>;

template <typename T, typename... Args>
class ImplBase {
public:
    virtual ~ImplBase() = default;
};

template <typename T, typename U, typename A, typename M>
class AccessUpdateEditor;
namespace Detail {
template <typename T, typename U = void>
struct AccessUpdateEditorAccessor;
}

namespace Threading {
template <typename T, typename Alloc = std::allocator<T>>
class ThreadLocalObject;
}
}

namespace Core {
template <typename... Params>
class CallbackListeners {
public:
    class Listener {};
};
template <typename TKey, typename TValue, typename TValuePtr, typename... TNewInstanceArgs>
class LRUCache {
public:
    void* mUnk[14];
};
}

namespace Puv {
template <typename From, typename To, typename CustomData>
class CerealUpgrader;

template <typename T0, typename T1, typename T2, typename T3, typename T4>
class SlicedLoader;
}

namespace Social {
enum class SignInResult;
}

namespace NetherNet::Utils {
template <typename T>
class ThreadSafe {
public:
    class View {};
};
}

// brstd::function_ref is defined at the end, as LeviLamina's predefine does.

namespace rtc {
template<class T, ::std::ptrdiff_t N = -4711>
class ArrayView;
}

namespace webrtc {
template<class T, ::std::ptrdiff_t N = -4711>
class ArrayView;
}

template <typename T0>
class http_stl_allocator;
using http_string  = std::basic_string<char, std::char_traits<char>, class http_stl_allocator<char>>;
using http_wstring = std::basic_string<wchar_t, std::char_traits<wchar_t>, class http_stl_allocator<wchar_t>>;

namespace asio::ssl {
class verify_context;
}

class Packet;
enum class SerializationMode : int;

namespace leveldb {
class Compressor;
class DecompressAllocator;
}

namespace ll {

template <size_t Align, size_t Size>
struct UntypedStorage {
    alignas(Align) std::byte data[Size == 0 ? 1 : Size];

    template <class T>
    [[nodiscard]] T& as() & {
        return *reinterpret_cast<T*>(data);
    }
    template <class T>
    [[nodiscard]] T const& as() const& {
        return *reinterpret_cast<T const*>(data);
    }
    template <class T>
    [[nodiscard]] T&& as() && {
        return std::move(*reinterpret_cast<T*>(data));
    }
    template <class T>
    [[nodiscard]] T const&& as() const&& {
        return std::move(*reinterpret_cast<T const*>(data));
    }
};

// The base of a record the binary returns through a hidden pointer on
// MSVC, for a private field the header makes public: without bases, a
// struct of up to 8 bytes would be returned in a register.
template <class T>
struct IndirectReturn {};

// The storage of a base no header can name, told apart from another of
// the same shape by its position among the bases.
template <size_t Align, size_t Size, size_t Index>
struct UntypedBase : UntypedStorage<Align, Size> {};

template <size_t Align, size_t Size, class T>
struct TypedStorageImpl {
    using type = T;
};

template <size_t Align, size_t Size>
struct TypedStorageImpl<Align, Size, ::sockaddr_storage> {
    using type = ::ll::UntypedStorage<Align, Size>;
};
template <size_t Align, size_t Size>
struct TypedStorageImpl<Align, Size, ::sockaddr_in6> {
    using type = ::ll::UntypedStorage<Align, Size>;
};
template <size_t Align, size_t Size>
struct TypedStorageImpl<Align, Size, ::sockaddr_in> {
    using type = ::ll::UntypedStorage<Align, Size>;
};
template <size_t Align, size_t Size, class... Ts>
struct TypedStorageImpl<Align, Size, ::Puv::SlicedLoader<Ts...>> {
    using type = ::ll::UntypedStorage<Align, Size>;
};
template <size_t Align, size_t Size>
struct TypedStorageImpl<Align, Size, ::winrt::event_token> {
    using type = ::ll::UntypedStorage<Align, Size>;
};
template <size_t Align, size_t Size>
struct TypedStorageImpl<Align, Size, ::winrt::Windows::UI::Text::Core::CoreTextEditContext> {
    using type = ::ll::UntypedStorage<Align, Size>;
};
template <size_t Align, size_t Size>
struct TypedStorageImpl<Align, Size, ::tagPOINT> {
    using type = ::ll::UntypedStorage<Align, Size>;
};
template <size_t Align, size_t Size>
struct TypedStorageImpl<Align, Size, ::tagRECT> {
    using type = ::ll::UntypedStorage<Align, Size>;
};
template <size_t Align, size_t Size>
struct TypedStorageImpl<Align, Size, ::std::unique_ptr<::evp_md_ctx_st>> {
    using type = ::ll::UntypedStorage<Align, Size>;
};
template <size_t Align, size_t Size, class C, class R, class... Args>
struct TypedStorageImpl<Align, Size, R (C::*)(Args...)> {
    using type = ::ll::UntypedStorage<Align, Size>;
};
template <size_t Align, size_t Size, class C, class R, class... Args>
struct TypedStorageImpl<Align, Size, R (C::*)(Args...) const> {
    using type = ::ll::UntypedStorage<Align, Size>;
};

template <size_t Align, size_t Size, class T>
using TypedStorage = typename TypedStorageImpl<Align, Size, T>::type;

// As LeviLamina's Packet.h defines it. `Packet` is a dependent base, complete
// only where a packet's header includes it.
//
// The binary holds the payload as a field; as a base it is laid out alike:
// the mode is aligned as the payload, so that Itanium does not place it in
// the payload's tail padding.
template <class T, class Base = ::Packet>
class PayloadPacket : public Base, public T {
public:
    using PayloadType = T;

    alignas(T) alignas(::SerializationMode) ::SerializationMode mSerializationMode;

    template <class... Args>
    PayloadPacket(Args&&... args) : Base(), T(::std::forward<Args>(args)...) {}
};

// An empty payload takes a byte as a field, and none as a base.
template <class T, class Base>
    requires(::std::is_empty_v<T>)
class PayloadPacket<T, Base> : public Base, public T {
public:
    using PayloadType = T;

    ::std::byte         mEmptyPayload;
    ::SerializationMode mSerializationMode;

    template <class... Args>
    PayloadPacket(Args&&... args) : Base(), T(::std::forward<Args>(args)...) {}
};

template <auto Fn>
struct VirtualThisBase {};

template <class Signature, class Type>
using MemberFunctionPointer = Signature Type::*;
} // namespace ll

#define LL_VIRTUAL_THIS_BASE(TYPE, FUNCTION, SIGNATURE, BASE)                                                          \
    template <>                                                                                                        \
    struct ll::VirtualThisBase<static_cast<::ll::MemberFunctionPointer<SIGNATURE, TYPE>>(&TYPE::FUNCTION)>             \
    : ::std::type_identity<BASE> {}

#include "mc/platform/brstd/function_ref.h" // function reference

// clang-format on
