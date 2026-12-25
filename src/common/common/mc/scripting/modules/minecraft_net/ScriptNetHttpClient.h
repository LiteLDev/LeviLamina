#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#if !defined(LL_PLAT_A)
#include "mc/scripting/modules/minecraft_net/ScriptNetContentEncoding.h"
#endif

// auto generated forward declare list
// clang-format off
class Scheduler;
namespace ScriptModuleMinecraftNet { class INativeHttpDelegate; }
namespace ScriptModuleMinecraftNet { class IScriptNetContentEncoder; }
#if !defined(LL_PLAT_A)
namespace ScriptModuleMinecraftNet { class ScriptHttpRequestLimitExceededError; }
namespace ScriptModuleMinecraftNet { class ScriptInternalHttpRequestError; }
namespace ScriptModuleMinecraftNet { class ScriptMalformedUriError; }
#endif
namespace ScriptModuleMinecraftNet { class ScriptNetSerializationRegistry; }
#if !defined(LL_PLAT_A)
namespace ScriptModuleMinecraftNet { class ScriptRequestBodyTooLargeError; }
namespace ScriptModuleMinecraftNet { class ScriptTLSOnlyError; }
namespace ScriptModuleMinecraftNet { class ScriptUriNotAllowedError; }
#endif
namespace ScriptModuleMinecraftNet { struct ScriptNetModuleConfig; }
#if !defined(LL_PLAT_A)
namespace ScriptModuleMinecraftNet { struct ScriptNetRequest; }
namespace ScriptModuleMinecraftNet { struct ScriptNetResponse; }
namespace Scripting { class ScriptObjectFactory; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct Error; }
namespace Scripting { template <typename T0, typename... T1> class Promise; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
#endif
// clang-format on

namespace ScriptModuleMinecraftNet {

struct ScriptNetHttpClient {
public:
    // ScriptNetHttpClient inner types declare
    // clang-format off
    struct RequestProcessor;
    // clang-format on

    // ScriptNetHttpClient inner types define
    struct RequestProcessor
    : public ::std::enable_shared_from_this<::ScriptModuleMinecraftNet::ScriptNetHttpClient::RequestProcessor> {
    public:
        // RequestProcessor inner types declare
        // clang-format off
        struct PreparedRequest;
        // clang-format on

        // RequestProcessor inner types define
        struct PreparedRequest {
        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                 mUnk18142e;
            ::ll::UntypedStorage<8, 24>                                    mUnkaf4c38;
            ::ll::UntypedStorage<4, 4>                                     mUnkf8a62c;
            ::ll::UntypedStorage<LL_PLATVAL_CA(1, 4), LL_PLATVAL_CA(2, 8)> mUnk85a44a;
            // NOLINTEND

        public:
            // member functions
            // NOLINTBEGIN
#if !defined(LL_PLAT_A)
            MCNAPI ~PreparedRequest();
#endif
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
#if !defined(LL_PLAT_A)
            PreparedRequest& operator=(PreparedRequest const&);
            PreparedRequest();
            PreparedRequest(PreparedRequest const&);
#endif
            // NOLINTEND

        public:
            // destructor thunk
            // NOLINTBEGIN
#if !defined(LL_PLAT_A)
            MCNAPI void $destructor();
#endif
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnkf4e98e;
        ::ll::UntypedStorage<8, 8>                                       mUnkc6402a;
        ::ll::UntypedStorage<8, 8>                                       mUnk116017;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(136, 112)>                 mUnkea85fc;
        ::ll::UntypedStorage<8, 8>                                       mUnkdac8ce;
        ::ll::UntypedStorage<8, 24>                                      mUnk518dc7;
        ::ll::UntypedStorage<8, 8>                                       mUnkad7674;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~RequestProcessor();

        MCNAPI void _encodeAndSendRequest(
            uint                                                                               requestId,
            ::ScriptModuleMinecraftNet::ScriptNetHttpClient::RequestProcessor::PreparedRequest request,
            ::std::string                                                                      serializedBody,
            ::std::string                                                                      serializableContentType,
            ::std::optional<::ScriptModuleMinecraftNet::ScriptNetContentEncoding>              contentEncoding
        );

        MCNAPI void _sendRequest(
            uint                                                                               requestId,
            ::ScriptModuleMinecraftNet::ScriptNetHttpClient::RequestProcessor::PreparedRequest request,
            ::std::string                                                                      serializedBody,
            ::std::string                                                                      serializableContentType,
            ::std::optional<::ScriptModuleMinecraftNet::ScriptNetContentEncoding>              contentEncoding
        );

        MCNAPI void cleanUp();

        MCNAPI ::Scripting::Promise<
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftNet::ScriptNetResponse>,
            ::Scripting::Error,
            ::ScriptModuleMinecraftNet::ScriptRequestBodyTooLargeError,
            ::ScriptModuleMinecraftNet::ScriptInternalHttpRequestError,
            ::ScriptModuleMinecraftNet::ScriptHttpRequestLimitExceededError,
            ::ScriptModuleMinecraftNet::ScriptTLSOnlyError,
            ::ScriptModuleMinecraftNet::ScriptMalformedUriError,
            ::ScriptModuleMinecraftNet::ScriptUriNotAllowedError>
        process(
            ::Scripting::ScriptObjectFactory&                                                         factory,
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftNet::ScriptNetRequest> const& requestHandle
        );
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        RequestProcessor(
            ::std::string&&,
            ::Bedrock::NonOwnerPointer<::Scheduler>,
            ::ScriptModuleMinecraftNet::ScriptNetModuleConfig,
            ::std::unique_ptr<::ScriptModuleMinecraftNet::INativeHttpDelegate>,
            ::Bedrock::NonOwnerPointer<::ScriptModuleMinecraftNet::ScriptNetSerializationRegistry>,
            ::std::unique_ptr<::ScriptModuleMinecraftNet::IScriptNetContentEncoder>
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        RequestProcessor& operator=(RequestProcessor const&);
        RequestProcessor();
        RequestProcessor(RequestProcessor const&);
#endif

#if defined(LL_PLAT_A)
        RequestProcessor& operator=(RequestProcessor const&);
        RequestProcessor();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk699ae0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ScriptNetHttpClient(
        ::std::string const&                                                                   descriptorString,
        ::Bedrock::NonOwnerPointer<::Scheduler>                                                serverScheduler,
        ::ScriptModuleMinecraftNet::ScriptNetModuleConfig                                      config,
        ::std::unique_ptr<::ScriptModuleMinecraftNet::INativeHttpDelegate>                     delegate,
        ::Bedrock::NonOwnerPointer<::ScriptModuleMinecraftNet::ScriptNetSerializationRegistry> serializationRegistry,
        ::std::unique_ptr<::ScriptModuleMinecraftNet::IScriptNetContentEncoder>                contentEncoder
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ScriptNetHttpClient(
        ::std::string const&                                                                   descriptorString,
        ::Bedrock::NonOwnerPointer<::Scheduler>                                                serverScheduler,
        ::ScriptModuleMinecraftNet::ScriptNetModuleConfig                                      config,
        ::std::unique_ptr<::ScriptModuleMinecraftNet::INativeHttpDelegate>                     delegate,
        ::Bedrock::NonOwnerPointer<::ScriptModuleMinecraftNet::ScriptNetSerializationRegistry> serializationRegistry,
        ::std::unique_ptr<::ScriptModuleMinecraftNet::IScriptNetContentEncoder>                contentEncoder
    );
#endif

    ~ScriptNetHttpClient() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptNetHttpClient& operator=(ScriptNetHttpClient const&);
    ScriptNetHttpClient();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::Scripting::ClassBinding bind();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string const&                                                                   descriptorString,
        ::Bedrock::NonOwnerPointer<::Scheduler>                                                serverScheduler,
        ::ScriptModuleMinecraftNet::ScriptNetModuleConfig                                      config,
        ::std::unique_ptr<::ScriptModuleMinecraftNet::INativeHttpDelegate>                     delegate,
        ::Bedrock::NonOwnerPointer<::ScriptModuleMinecraftNet::ScriptNetSerializationRegistry> serializationRegistry,
        ::std::unique_ptr<::ScriptModuleMinecraftNet::IScriptNetContentEncoder>                contentEncoder
    );
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftNet
