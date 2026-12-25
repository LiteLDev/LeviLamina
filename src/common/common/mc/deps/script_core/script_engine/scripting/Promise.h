#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/script_engine/scripting/PromiseAny.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace Editor { struct ProjectRegionManagerChunkProcessingState; }
namespace Editor::ScriptModule { struct ScriptMeshCommitResult; }
namespace Editor::ScriptModule { struct ScriptMeshInfo; }
namespace Editor::Services { struct EditorJigsawSection; }
namespace Editor::Services { struct EditorRealmsWorld; }
namespace Editor::Services { struct EditorRealmsWorldSlot; }
#endif
namespace ScriptModuleMinecraft { struct ScriptCommandError; }
namespace ScriptModuleMinecraft { struct ScriptCommandResult; }
namespace ScriptModuleMinecraftNet { class ScriptHttpRequestLimitExceededError; }
namespace ScriptModuleMinecraftNet { class ScriptInternalHttpRequestError; }
namespace ScriptModuleMinecraftNet { class ScriptInternalWebSocketError; }
namespace ScriptModuleMinecraftNet { class ScriptMalformedUriError; }
namespace ScriptModuleMinecraftNet { class ScriptRequestBodyTooLargeError; }
namespace ScriptModuleMinecraftNet { class ScriptTLSOnlyError; }
namespace ScriptModuleMinecraftNet { class ScriptUriNotAllowedError; }
namespace ScriptModuleMinecraftNet { class ScriptWebSocketClient; }
namespace ScriptModuleMinecraftNet { class ScriptWebSocketConnectionFailedError; }
namespace ScriptModuleMinecraftNet { class ScriptWebSocketLimitExceededError; }
namespace ScriptModuleMinecraftNet { struct ScriptNetResponse; }
namespace ScriptModuleMinecraftServerUI { class ScriptActionFormResponse; }
namespace ScriptModuleMinecraftServerUI { class ScriptFormRejectError; }
namespace ScriptModuleMinecraftServerUI { class ScriptMessageFormResponse; }
namespace ScriptModuleMinecraftServerUI { class ScriptMessageFormResponseV2; }
namespace ScriptModuleMinecraftServerUI { class ScriptModalFormResponse; }
namespace ScriptModuleMinecraftServerUI { class ScriptModalFormResponseV2; }
namespace Scripting { class ResultAny; }
namespace Scripting { struct Error; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace Scripting {

template <typename T0, typename... T1>
class Promise {};

template <>
class Promise<
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftNet::ScriptWebSocketClient>,
    ::ScriptModuleMinecraftNet::ScriptWebSocketConnectionFailedError,
    ::ScriptModuleMinecraftNet::ScriptInternalWebSocketError,
    ::ScriptModuleMinecraftNet::ScriptWebSocketLimitExceededError,
    ::ScriptModuleMinecraftNet::ScriptMalformedUriError,
    ::ScriptModuleMinecraftNet::ScriptTLSOnlyError,
    ::ScriptModuleMinecraftNet::ScriptUriNotAllowedError> : public ::Scripting::PromiseAny {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~Promise() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class Promise<
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptActionFormResponse>,
    ::ScriptModuleMinecraftServerUI::ScriptFormRejectError> : public ::Scripting::PromiseAny {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Promise() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::ResultAny resolve(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptActionFormResponse>&& arg
    ) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class Promise<
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptMessageFormResponse>,
    ::ScriptModuleMinecraftServerUI::ScriptFormRejectError> : public ::Scripting::PromiseAny {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Promise() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::ResultAny resolve(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptMessageFormResponse>&& arg
    ) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class Promise<
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptMessageFormResponseV2>,
    ::ScriptModuleMinecraftServerUI::ScriptFormRejectError> : public ::Scripting::PromiseAny {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Promise() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::ResultAny resolve(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptMessageFormResponseV2>&& arg
    ) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class Promise<
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptModalFormResponse>,
    ::ScriptModuleMinecraftServerUI::ScriptFormRejectError> : public ::Scripting::PromiseAny {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Promise() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::ResultAny
    resolve(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptModalFormResponse>&& arg) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class Promise<
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptModalFormResponseV2>,
    ::ScriptModuleMinecraftServerUI::ScriptFormRejectError> : public ::Scripting::PromiseAny {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Promise() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::ResultAny resolve(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftServerUI::ScriptModalFormResponseV2>&& arg
    ) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class Promise<
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptCommandResult>,
    ::ScriptModuleMinecraft::ScriptCommandError> : public ::Scripting::PromiseAny {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Promise() /*override*/ = default;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class Promise<
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftNet::ScriptNetResponse>,
    ::Scripting::Error,
    ::ScriptModuleMinecraftNet::ScriptRequestBodyTooLargeError,
    ::ScriptModuleMinecraftNet::ScriptInternalHttpRequestError,
    ::ScriptModuleMinecraftNet::ScriptHttpRequestLimitExceededError,
    ::ScriptModuleMinecraftNet::ScriptTLSOnlyError,
    ::ScriptModuleMinecraftNet::ScriptMalformedUriError,
    ::ScriptModuleMinecraftNet::ScriptUriNotAllowedError> : public ::Scripting::PromiseAny {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~Promise() /*override*/ = default;
#endif
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
class Promise<::std::string const, ::Scripting::Error> : public ::Scripting::PromiseAny {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Promise() /*override*/ = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Promise<::std::vector<::std::string>, ::Scripting::Error> : public ::Scripting::PromiseAny {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Promise() /*override*/ = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Promise<::std::vector<::Editor::Services::EditorJigsawSection>, ::Scripting::Error>
: public ::Scripting::PromiseAny {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Promise() /*override*/ = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Promise<::std::vector<::Editor::Services::EditorRealmsWorld>, ::Scripting::Error>
: public ::Scripting::PromiseAny {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Promise() /*override*/ = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Promise<::std::vector<::Editor::Services::EditorRealmsWorldSlot>, ::Scripting::Error>
: public ::Scripting::PromiseAny {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Promise() /*override*/ = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Promise<::Editor::ProjectRegionManagerChunkProcessingState, ::Scripting::Error> : public ::Scripting::PromiseAny {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Promise() /*override*/ = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Promise<::Editor::ScriptModule::ScriptMeshCommitResult, ::Scripting::Error> : public ::Scripting::PromiseAny {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Promise() /*override*/ = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Promise<::Editor::ScriptModule::ScriptMeshInfo, ::Scripting::Error> : public ::Scripting::PromiseAny {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Promise() /*override*/ = default;
    // NOLINTEND
};
#endif

template <>
class Promise<void, ::Scripting::Error> : public ::Scripting::PromiseAny {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Promise() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::ResultAny resolve() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Scripting
