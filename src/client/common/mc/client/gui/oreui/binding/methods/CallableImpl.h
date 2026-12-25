#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/IdType.h"
#include "mc/client/gui/oreui/binding/interface/ICallable.h"
#include "mc/client/gui/oreui/input/GamepadButton.h"
#include "mc/client/gui/oreui/input/MouseButton.h"
#include "mc/client/network/realms/RealmsServerMode.h"
#include "mc/client/realms/PlayerPermission.h"
#include "mc/client/realms/PlayerRole.h"
#include "mc/deps/core/platform/FileStorageDirectory.h"
#include "mc/util/ProfanityFilterContext.h"
#include "mc/world/containers/ContainerEnumName.h"
#include "mc/world/inventory/InventoryLeftTabIndex.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class InvocationStatus; }
namespace OreUI { class LifeToken; }
namespace OreUI::Detail { class ICommandGroup; }
namespace cohtml { class Binder; }
// clang-format on

namespace OreUI::Detail {

template <typename T0, typename... T1>
class CallableImpl {};

template <>
class CallableImpl<bool, uint64> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<bool, uint64_t> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = bool;

    using Signature = ::std::function<bool(::OreUI::InvocationStatus, uint64)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                    mToken;
    ::OreUI::Detail::IdType                                  mId;
    ::std::string                                            mName;
    ::OreUI::Detail::ICommandGroup*                          mParent;
    ::std::string                                            mTypeName;
    ::std::function<bool(::OreUI::InvocationStatus, uint64)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<bool, uint64> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<bool, uint64>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<::std::string, ::std::string, ::std::vector<::std::string>> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<std::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::basic_string<char,
    // std::char_traits<char>, std::allocator<char>>, std::vector<std::basic_string<char, std::char_traits<char>,
    // std::allocator<char>>, std::allocator<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>>>
    // inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = ::std::string;

    using Signature =
        ::std::function<::std::string(::OreUI::InvocationStatus, ::std::string, ::std::vector<::std::string>)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                                                                  mToken;
    ::OreUI::Detail::IdType                                                                                mId;
    ::std::string                                                                                          mName;
    ::OreUI::Detail::ICommandGroup*                                                                        mParent;
    ::std::string                                                                                          mTypeName;
    ::std::function<::std::string(::OreUI::InvocationStatus, ::std::string, ::std::vector<::std::string>)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<::std::string, ::std::string, ::std::vector<::std::string>> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<::std::string, ::std::string, ::std::vector<::std::string>>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<::std::string, int64> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<std::basic_string<char, std::char_traits<char>, std::allocator<char>>, int64_t> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = ::std::string;

    using Signature = ::std::function<::std::string(::OreUI::InvocationStatus, int64)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                            mToken;
    ::OreUI::Detail::IdType                                          mId;
    ::std::string                                                    mName;
    ::OreUI::Detail::ICommandGroup*                                  mParent;
    ::std::string                                                    mTypeName;
    ::std::function<::std::string(::OreUI::InvocationStatus, int64)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<::std::string, int64> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<::std::string, int64>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<uint64, ::std::string, float, float> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<uint64_t, std::basic_string<char, std::char_traits<char>, std::allocator<char>>, float32_t,
    // float32_t> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = uint64;

    using Signature = ::std::function<uint64(::OreUI::InvocationStatus, ::std::string, float, float)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                                           mToken;
    ::OreUI::Detail::IdType                                                         mId;
    ::std::string                                                                   mName;
    ::OreUI::Detail::ICommandGroup*                                                 mParent;
    ::std::string                                                                   mTypeName;
    ::std::function<uint64(::OreUI::InvocationStatus, ::std::string, float, float)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<uint64, ::std::string, float, float> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<uint64, ::std::string, float, float>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void> : public ::OreUI::Detail::ICallable {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>            mToken;
    ::OreUI::Detail::IdType                          mId;
    ::std::string                                    mName;
    ::OreUI::Detail::ICommandGroup*                  mParent;
    ::std::string                                    mTypeName;
    ::std::function<void(::OreUI::InvocationStatus)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void invoke();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CallableImpl<void, bool> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, bool> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<void(::OreUI::InvocationStatus, bool)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                  mToken;
    ::OreUI::Detail::IdType                                mId;
    ::std::string                                          mName;
    ::OreUI::Detail::ICommandGroup*                        mParent;
    ::std::string                                          mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, bool)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void invoke(bool&& args);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, bool> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, bool>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CallableImpl<void, ::std::string, bool> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, std::basic_string<char, std::char_traits<char>, std::allocator<char>>, bool> inner types
    // define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<void(::OreUI::InvocationStatus, ::std::string, bool)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                                 mToken;
    ::OreUI::Detail::IdType                                               mId;
    ::std::string                                                         mName;
    ::OreUI::Detail::ICommandGroup*                                       mParent;
    ::std::string                                                         mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, ::std::string, bool)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void invoke(::std::string&& args0, bool&& args1);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::std::string, bool> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::std::string, bool>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CallableImpl<void, ::std::string, ::std::string, bool> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, std::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::basic_string<char,
    // std::char_traits<char>, std::allocator<char>>, bool> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<void(::OreUI::InvocationStatus, ::std::string, ::std::string, bool)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                                                mToken;
    ::OreUI::Detail::IdType                                                              mId;
    ::std::string                                                                        mName;
    ::OreUI::Detail::ICommandGroup*                                                      mParent;
    ::std::string                                                                        mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, ::std::string, ::std::string, bool)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::std::string, ::std::string, bool> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::std::string, ::std::string, bool>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, ::std::string, ::std::string, ::std::string, bool> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, std::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::basic_string<char,
    // std::char_traits<char>, std::allocator<char>>, std::basic_string<char, std::char_traits<char>,
    // std::allocator<char>>, bool> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature =
        ::std::function<void(::OreUI::InvocationStatus, ::std::string, ::std::string, ::std::string, bool)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                                                               mToken;
    ::OreUI::Detail::IdType                                                                             mId;
    ::std::string                                                                                       mName;
    ::OreUI::Detail::ICommandGroup*                                                                     mParent;
    ::std::string                                                                                       mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, ::std::string, ::std::string, ::std::string, bool)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::std::string, ::std::string, ::std::string, bool> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::std::string, ::std::string, ::std::string, bool>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, ::std::string, ::std::string, ::std::string, ::std::string>
: public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, std::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::basic_string<char,
    // std::char_traits<char>, std::allocator<char>>, std::basic_string<char, std::char_traits<char>,
    // std::allocator<char>>, std::basic_string<char, std::char_traits<char>, std::allocator<char>>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature =
        ::std::function<void(::OreUI::InvocationStatus, ::std::string, ::std::string, ::std::string, ::std::string)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken> mToken;
    ::OreUI::Detail::IdType               mId;
    ::std::string                         mName;
    ::OreUI::Detail::ICommandGroup*       mParent;
    ::std::string                         mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, ::std::string, ::std::string, ::std::string, ::std::string)>
        mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(
        ::OreUI::Detail::CallableImpl<void, ::std::string, ::std::string, ::std::string, ::std::string> const&
    );

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::std::string, ::std::string, ::std::string, ::std::string>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, ::std::string, ::std::string, ::std::string, double> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, std::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::basic_string<char,
    // std::char_traits<char>, std::allocator<char>>, std::basic_string<char, std::char_traits<char>,
    // std::allocator<char>>, float64_t> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature =
        ::std::function<void(::OreUI::InvocationStatus, ::std::string, ::std::string, ::std::string, double)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                                                                 mToken;
    ::OreUI::Detail::IdType                                                                               mId;
    ::std::string                                                                                         mName;
    ::OreUI::Detail::ICommandGroup*                                                                       mParent;
    ::std::string                                                                                         mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, ::std::string, ::std::string, ::std::string, double)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::std::string, ::std::string, ::std::string, double> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::std::string, ::std::string, ::std::string, double>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, ::std::string, ::std::string, ::std::string, int64, ::std::string, int, bool>
: public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, std::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::basic_string<char,
    // std::char_traits<char>, std::allocator<char>>, std::basic_string<char, std::char_traits<char>,
    // std::allocator<char>>, int64_t, std::basic_string<char, std::char_traits<char>, std::allocator<char>>, int32_t,
    // bool> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<
        void(::OreUI::InvocationStatus, ::std::string, ::std::string, ::std::string, int64, ::std::string, int, bool)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken> mToken;
    ::OreUI::Detail::IdType               mId;
    ::std::string                         mName;
    ::OreUI::Detail::ICommandGroup*       mParent;
    ::std::string                         mTypeName;
    ::std::function<
        void(::OreUI::InvocationStatus, ::std::string, ::std::string, ::std::string, int64, ::std::string, int, bool)>
        mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(
        ::OreUI::Detail::
            CallableImpl<void, ::std::string, ::std::string, ::std::string, int64, ::std::string, int, bool> const&
    );

    CallableImpl(
        ::OreUI::Detail::
            CallableImpl<void, ::std::string, ::std::string, ::std::string, int64, ::std::string, int, bool>&&
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, ::std::string, ::std::string, ::std::string, int64, ::std::string, int>
: public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, std::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::basic_string<char,
    // std::char_traits<char>, std::allocator<char>>, std::basic_string<char, std::char_traits<char>,
    // std::allocator<char>>, int64_t, std::basic_string<char, std::char_traits<char>, std::allocator<char>>, int32_t>
    // inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<
        void(::OreUI::InvocationStatus, ::std::string, ::std::string, ::std::string, int64, ::std::string, int)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken> mToken;
    ::OreUI::Detail::IdType               mId;
    ::std::string                         mName;
    ::OreUI::Detail::ICommandGroup*       mParent;
    ::std::string                         mTypeName;
    ::std::function<
        void(::OreUI::InvocationStatus, ::std::string, ::std::string, ::std::string, int64, ::std::string, int)>
        mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(
        ::OreUI::Detail::
            CallableImpl<void, ::std::string, ::std::string, ::std::string, int64, ::std::string, int> const&
    );

    CallableImpl(
        ::OreUI::Detail::CallableImpl<void, ::std::string, ::std::string, ::std::string, int64, ::std::string, int>&&
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, ::std::string, ::std::string, ::std::string> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, std::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::basic_string<char,
    // std::char_traits<char>, std::allocator<char>>, std::basic_string<char, std::char_traits<char>,
    // std::allocator<char>>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<void(::OreUI::InvocationStatus, ::std::string, ::std::string, ::std::string)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                                                         mToken;
    ::OreUI::Detail::IdType                                                                       mId;
    ::std::string                                                                                 mName;
    ::OreUI::Detail::ICommandGroup*                                                               mParent;
    ::std::string                                                                                 mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, ::std::string, ::std::string, ::std::string)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void invoke(::std::string&& args0, ::std::string&& args1, ::std::string&& args2);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::std::string, ::std::string, ::std::string> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::std::string, ::std::string, ::std::string>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CallableImpl<void, ::std::string, ::std::string> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, std::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::basic_string<char,
    // std::char_traits<char>, std::allocator<char>>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<void(::OreUI::InvocationStatus, ::std::string, ::std::string)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                                          mToken;
    ::OreUI::Detail::IdType                                                        mId;
    ::std::string                                                                  mName;
    ::OreUI::Detail::ICommandGroup*                                                mParent;
    ::std::string                                                                  mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, ::std::string, ::std::string)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void invoke(::std::string&& args0, ::std::string&& args1);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::std::string, ::std::string> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::std::string, ::std::string>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CallableImpl<void, ::std::string, ::ProfanityFilterContext, bool, bool, bool, bool>
: public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, std::basic_string<char, std::char_traits<char>, std::allocator<char>>, ProfanityFilterContext,
    // bool, bool, bool, bool> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<
        void(::OreUI::InvocationStatus, ::std::string, ::ProfanityFilterContext, bool, bool, bool, bool)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken> mToken;
    ::OreUI::Detail::IdType               mId;
    ::std::string                         mName;
    ::OreUI::Detail::ICommandGroup*       mParent;
    ::std::string                         mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, ::std::string, ::ProfanityFilterContext, bool, bool, bool, bool)>
        mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(
        ::OreUI::Detail::CallableImpl<void, ::std::string, ::ProfanityFilterContext, bool, bool, bool, bool> const&
    );

    CallableImpl(
        ::OreUI::Detail::CallableImpl<void, ::std::string, ::ProfanityFilterContext, bool, bool, bool, bool>&&
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, ::std::string, ::Realms::PlayerPermission> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // Realms::PlayerPermission> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<void(::OreUI::InvocationStatus, ::std::string, ::Realms::PlayerPermission)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                                                       mToken;
    ::OreUI::Detail::IdType                                                                     mId;
    ::std::string                                                                               mName;
    ::OreUI::Detail::ICommandGroup*                                                             mParent;
    ::std::string                                                                               mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, ::std::string, ::Realms::PlayerPermission)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::std::string, ::Realms::PlayerPermission> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::std::string, ::Realms::PlayerPermission>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, ::std::string, ::Realms::PlayerRole, ::Realms::PlayerPermission>
: public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, std::basic_string<char, std::char_traits<char>, std::allocator<char>>, Realms::PlayerRole,
    // Realms::PlayerPermission> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<
        void(::OreUI::InvocationStatus, ::std::string, ::Realms::PlayerRole, ::Realms::PlayerPermission)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken> mToken;
    ::OreUI::Detail::IdType               mId;
    ::std::string                         mName;
    ::OreUI::Detail::ICommandGroup*       mParent;
    ::std::string                         mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, ::std::string, ::Realms::PlayerRole, ::Realms::PlayerPermission)>
        mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(
        ::OreUI::Detail::CallableImpl<void, ::std::string, ::Realms::PlayerRole, ::Realms::PlayerPermission> const&
    );

    CallableImpl(
        ::OreUI::Detail::CallableImpl<void, ::std::string, ::Realms::PlayerRole, ::Realms::PlayerPermission>&&
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, ::std::string, ::Realms::PlayerRole> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, std::basic_string<char, std::char_traits<char>, std::allocator<char>>, Realms::PlayerRole>
    // inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<void(::OreUI::InvocationStatus, ::std::string, ::Realms::PlayerRole)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                                                 mToken;
    ::OreUI::Detail::IdType                                                               mId;
    ::std::string                                                                         mName;
    ::OreUI::Detail::ICommandGroup*                                                       mParent;
    ::std::string                                                                         mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, ::std::string, ::Realms::PlayerRole)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::std::string, ::Realms::PlayerRole> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::std::string, ::Realms::PlayerRole>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, ::std::string, float> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, std::basic_string<char, std::char_traits<char>, std::allocator<char>>, float32_t> inner types
    // define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<void(::OreUI::InvocationStatus, ::std::string, float)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                                  mToken;
    ::OreUI::Detail::IdType                                                mId;
    ::std::string                                                          mName;
    ::OreUI::Detail::ICommandGroup*                                        mParent;
    ::std::string                                                          mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, ::std::string, float)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::std::string, float> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::std::string, float>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, ::std::string, double> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, std::basic_string<char, std::char_traits<char>, std::allocator<char>>, float64_t> inner types
    // define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<void(::OreUI::InvocationStatus, ::std::string, double)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                                   mToken;
    ::OreUI::Detail::IdType                                                 mId;
    ::std::string                                                           mName;
    ::OreUI::Detail::ICommandGroup*                                         mParent;
    ::std::string                                                           mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, ::std::string, double)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::std::string, double> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::std::string, double>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, ::std::string, int, ::std::optional<int>, ::std::optional<int>>
: public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, std::basic_string<char, std::char_traits<char>, std::allocator<char>>, int32_t,
    // std::optional<int32_t>, std::optional<int32_t>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<
        void(::OreUI::InvocationStatus, ::std::string, int, ::std::optional<int>, ::std::optional<int>)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken> mToken;
    ::OreUI::Detail::IdType               mId;
    ::std::string                         mName;
    ::OreUI::Detail::ICommandGroup*       mParent;
    ::std::string                         mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, ::std::string, int, ::std::optional<int>, ::std::optional<int>)>
        mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(
        ::OreUI::Detail::CallableImpl<void, ::std::string, int, ::std::optional<int>, ::std::optional<int>> const&
    );

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::std::string, int, ::std::optional<int>, ::std::optional<int>>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, ::std::string, int> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, std::basic_string<char, std::char_traits<char>, std::allocator<char>>, int32_t> inner types
    // define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<void(::OreUI::InvocationStatus, ::std::string, int)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                                mToken;
    ::OreUI::Detail::IdType                                              mId;
    ::std::string                                                        mName;
    ::OreUI::Detail::ICommandGroup*                                      mParent;
    ::std::string                                                        mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, ::std::string, int)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void invoke(::std::string&& args0, int&& args1);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::std::string, int> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::std::string, int>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CallableImpl<void, ::std::string> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, std::basic_string<char, std::char_traits<char>, std::allocator<char>>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<void(::OreUI::InvocationStatus, ::std::string)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                           mToken;
    ::OreUI::Detail::IdType                                         mId;
    ::std::string                                                   mName;
    ::OreUI::Detail::ICommandGroup*                                 mParent;
    ::std::string                                                   mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, ::std::string)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void invoke(::std::string&& args);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::std::string> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::std::string>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CallableImpl<void, ::std::vector<::std::string>> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, std::vector<std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // std::allocator<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<void(::OreUI::InvocationStatus, ::std::vector<::std::string>)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                                          mToken;
    ::OreUI::Detail::IdType                                                        mId;
    ::std::string                                                                  mName;
    ::OreUI::Detail::ICommandGroup*                                                mParent;
    ::std::string                                                                  mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, ::std::vector<::std::string>)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void invoke(::std::vector<::std::string>&& args);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::std::vector<::std::string>> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::std::vector<::std::string>>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CallableImpl<void, ::ContainerEnumName, int, bool> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, ContainerEnumName, int32_t, bool> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<void(::OreUI::InvocationStatus, ::ContainerEnumName, int, bool)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                                            mToken;
    ::OreUI::Detail::IdType                                                          mId;
    ::std::string                                                                    mName;
    ::OreUI::Detail::ICommandGroup*                                                  mParent;
    ::std::string                                                                    mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, ::ContainerEnumName, int, bool)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::ContainerEnumName, int, bool> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::ContainerEnumName, int, bool>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, ::ContainerEnumName, int, float> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, ContainerEnumName, int32_t, float32_t> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<void(::OreUI::InvocationStatus, ::ContainerEnumName, int, float)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                                             mToken;
    ::OreUI::Detail::IdType                                                           mId;
    ::std::string                                                                     mName;
    ::OreUI::Detail::ICommandGroup*                                                   mParent;
    ::std::string                                                                     mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, ::ContainerEnumName, int, float)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::ContainerEnumName, int, float> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::ContainerEnumName, int, float>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, ::ContainerEnumName, int> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, ContainerEnumName, int32_t> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<void(::OreUI::InvocationStatus, ::ContainerEnumName, int)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                                      mToken;
    ::OreUI::Detail::IdType                                                    mId;
    ::std::string                                                              mName;
    ::OreUI::Detail::ICommandGroup*                                            mParent;
    ::std::string                                                              mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, ::ContainerEnumName, int)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::ContainerEnumName, int> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::ContainerEnumName, int>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, ::FileStorageDirectory> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, FileStorageDirectory> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<void(::OreUI::InvocationStatus, ::FileStorageDirectory)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                                    mToken;
    ::OreUI::Detail::IdType                                                  mId;
    ::std::string                                                            mName;
    ::OreUI::Detail::ICommandGroup*                                          mParent;
    ::std::string                                                            mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, ::FileStorageDirectory)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::FileStorageDirectory> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::FileStorageDirectory>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, ::InventoryLeftTabIndex> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, InventoryLeftTabIndex> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<void(::OreUI::InvocationStatus, ::InventoryLeftTabIndex)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                                     mToken;
    ::OreUI::Detail::IdType                                                   mId;
    ::std::string                                                             mName;
    ::OreUI::Detail::ICommandGroup*                                           mParent;
    ::std::string                                                             mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, ::InventoryLeftTabIndex)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::InventoryLeftTabIndex> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::InventoryLeftTabIndex>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, ::OreUI::GamepadButton, ::ContainerEnumName, int, bool> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, OreUI::GamepadButton, ContainerEnumName, int32_t, bool> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature =
        ::std::function<void(::OreUI::InvocationStatus, ::OreUI::GamepadButton, ::ContainerEnumName, int, bool)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                                                                    mToken;
    ::OreUI::Detail::IdType                                                                                  mId;
    ::std::string                                                                                            mName;
    ::OreUI::Detail::ICommandGroup*                                                                          mParent;
    ::std::string                                                                                            mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, ::OreUI::GamepadButton, ::ContainerEnumName, int, bool)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::OreUI::GamepadButton, ::ContainerEnumName, int, bool> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::OreUI::GamepadButton, ::ContainerEnumName, int, bool>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, ::OreUI::GamepadButton, ::ContainerEnumName, int> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, OreUI::GamepadButton, ContainerEnumName, int32_t> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature =
        ::std::function<void(::OreUI::InvocationStatus, ::OreUI::GamepadButton, ::ContainerEnumName, int)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                                                              mToken;
    ::OreUI::Detail::IdType                                                                            mId;
    ::std::string                                                                                      mName;
    ::OreUI::Detail::ICommandGroup*                                                                    mParent;
    ::std::string                                                                                      mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, ::OreUI::GamepadButton, ::ContainerEnumName, int)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::OreUI::GamepadButton, ::ContainerEnumName, int> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::OreUI::GamepadButton, ::ContainerEnumName, int>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, ::OreUI::GamepadButton> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, OreUI::GamepadButton> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<void(::OreUI::InvocationStatus, ::OreUI::GamepadButton)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                                    mToken;
    ::OreUI::Detail::IdType                                                  mId;
    ::std::string                                                            mName;
    ::OreUI::Detail::ICommandGroup*                                          mParent;
    ::std::string                                                            mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, ::OreUI::GamepadButton)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::OreUI::GamepadButton> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::OreUI::GamepadButton>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, ::OreUI::MouseButton, ::ContainerEnumName, int, bool, bool>
: public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, OreUI::MouseButton, ContainerEnumName, int32_t, bool, bool> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature =
        ::std::function<void(::OreUI::InvocationStatus, ::OreUI::MouseButton, ::ContainerEnumName, int, bool, bool)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken> mToken;
    ::OreUI::Detail::IdType               mId;
    ::std::string                         mName;
    ::OreUI::Detail::ICommandGroup*       mParent;
    ::std::string                         mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, ::OreUI::MouseButton, ::ContainerEnumName, int, bool, bool)>
        mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(
        ::OreUI::Detail::CallableImpl<void, ::OreUI::MouseButton, ::ContainerEnumName, int, bool, bool> const&
    );

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::OreUI::MouseButton, ::ContainerEnumName, int, bool, bool>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, ::OreUI::MouseButton, ::ContainerEnumName, int> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, OreUI::MouseButton, ContainerEnumName, int32_t> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<void(::OreUI::InvocationStatus, ::OreUI::MouseButton, ::ContainerEnumName, int)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                                                            mToken;
    ::OreUI::Detail::IdType                                                                          mId;
    ::std::string                                                                                    mName;
    ::OreUI::Detail::ICommandGroup*                                                                  mParent;
    ::std::string                                                                                    mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, ::OreUI::MouseButton, ::ContainerEnumName, int)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::OreUI::MouseButton, ::ContainerEnumName, int> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::OreUI::MouseButton, ::ContainerEnumName, int>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, ::OreUI::MouseButton> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, OreUI::MouseButton> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<void(::OreUI::InvocationStatus, ::OreUI::MouseButton)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                                  mToken;
    ::OreUI::Detail::IdType                                                mId;
    ::std::string                                                          mName;
    ::OreUI::Detail::ICommandGroup*                                        mParent;
    ::std::string                                                          mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, ::OreUI::MouseButton)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::OreUI::MouseButton> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, ::OreUI::MouseButton>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, float, float> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, float32_t, float32_t> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<void(::OreUI::InvocationStatus, float, float)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                          mToken;
    ::OreUI::Detail::IdType                                        mId;
    ::std::string                                                  mName;
    ::OreUI::Detail::ICommandGroup*                                mParent;
    ::std::string                                                  mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, float, float)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, float, float> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, float, float>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, int, ::std::string, int64> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, int32_t, std::basic_string<char, std::char_traits<char>, std::allocator<char>>, int64_t> inner
    // types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<void(::OreUI::InvocationStatus, int, ::std::string, int64)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                                       mToken;
    ::OreUI::Detail::IdType                                                     mId;
    ::std::string                                                               mName;
    ::OreUI::Detail::ICommandGroup*                                             mParent;
    ::std::string                                                               mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, int, ::std::string, int64)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, int, ::std::string, int64> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, int, ::std::string, int64>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, int, int> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, int32_t, int32_t> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<void(::OreUI::InvocationStatus, int, int)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                      mToken;
    ::OreUI::Detail::IdType                                    mId;
    ::std::string                                              mName;
    ::OreUI::Detail::ICommandGroup*                            mParent;
    ::std::string                                              mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, int, int)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, int, int> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, int, int>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, int> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, int32_t> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<void(::OreUI::InvocationStatus, int)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                 mToken;
    ::OreUI::Detail::IdType                               mId;
    ::std::string                                         mName;
    ::OreUI::Detail::ICommandGroup*                       mParent;
    ::std::string                                         mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, int)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void invoke(int&& args);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, int> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, int>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class CallableImpl<void, int64, ::std::string, ::std::vector<::std::string>> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, int64_t, std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // std::vector<std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // std::allocator<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature =
        ::std::function<void(::OreUI::InvocationStatus, int64, ::std::string, ::std::vector<::std::string>)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                                                                mToken;
    ::OreUI::Detail::IdType                                                                              mId;
    ::std::string                                                                                        mName;
    ::OreUI::Detail::ICommandGroup*                                                                      mParent;
    ::std::string                                                                                        mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, int64, ::std::string, ::std::vector<::std::string>)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, int64, ::std::string, ::std::vector<::std::string>> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, int64, ::std::string, ::std::vector<::std::string>>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, int64, ::Realms::RealmsServerMode> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, int64_t, Realms::RealmsServerMode> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<void(::OreUI::InvocationStatus, int64, ::Realms::RealmsServerMode)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                                               mToken;
    ::OreUI::Detail::IdType                                                             mId;
    ::std::string                                                                       mName;
    ::OreUI::Detail::ICommandGroup*                                                     mParent;
    ::std::string                                                                       mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, int64, ::Realms::RealmsServerMode)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, int64, ::Realms::RealmsServerMode> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, int64, ::Realms::RealmsServerMode>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, int64, int, ::std::string, ::std::string, ::std::string, ::std::string>
: public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, int64_t, int32_t, std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // std::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::basic_string<char,
    // std::char_traits<char>, std::allocator<char>>, std::basic_string<char, std::char_traits<char>,
    // std::allocator<char>>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<
        void(::OreUI::InvocationStatus, int64, int, ::std::string, ::std::string, ::std::string, ::std::string)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken> mToken;
    ::OreUI::Detail::IdType               mId;
    ::std::string                         mName;
    ::OreUI::Detail::ICommandGroup*       mParent;
    ::std::string                         mTypeName;
    ::std::function<
        void(::OreUI::InvocationStatus, int64, int, ::std::string, ::std::string, ::std::string, ::std::string)>
        mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(
        ::OreUI::Detail::
            CallableImpl<void, int64, int, ::std::string, ::std::string, ::std::string, ::std::string> const&
    );

    CallableImpl(
        ::OreUI::Detail::CallableImpl<void, int64, int, ::std::string, ::std::string, ::std::string, ::std::string>&&
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, int64, int, ::std::string, ::std::string, ::std::string> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, int64_t, int32_t, std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // std::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::basic_string<char,
    // std::char_traits<char>, std::allocator<char>>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature =
        ::std::function<void(::OreUI::InvocationStatus, int64, int, ::std::string, ::std::string, ::std::string)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                                                                     mToken;
    ::OreUI::Detail::IdType                                                                                   mId;
    ::std::string                                                                                             mName;
    ::OreUI::Detail::ICommandGroup*                                                                           mParent;
    ::std::string                                                                                             mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, int64, int, ::std::string, ::std::string, ::std::string)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, int64, int, ::std::string, ::std::string, ::std::string> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, int64, int, ::std::string, ::std::string, ::std::string>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, int64, int, ::std::string, ::std::string, ::std::vector<::std::string>>
: public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, int64_t, int32_t, std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // std::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::vector<std::basic_string<char,
    // std::char_traits<char>, std::allocator<char>>, std::allocator<std::basic_string<char, std::char_traits<char>,
    // std::allocator<char>>>>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<
        void(::OreUI::InvocationStatus, int64, int, ::std::string, ::std::string, ::std::vector<::std::string>)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken> mToken;
    ::OreUI::Detail::IdType               mId;
    ::std::string                         mName;
    ::OreUI::Detail::ICommandGroup*       mParent;
    ::std::string                         mTypeName;
    ::std::function<
        void(::OreUI::InvocationStatus, int64, int, ::std::string, ::std::string, ::std::vector<::std::string>)>
        mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(
        ::OreUI::Detail::
            CallableImpl<void, int64, int, ::std::string, ::std::string, ::std::vector<::std::string>> const&
    );

    CallableImpl(
        ::OreUI::Detail::CallableImpl<void, int64, int, ::std::string, ::std::string, ::std::vector<::std::string>>&&
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, int64, int, ::std::string, ::std::string> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, int64_t, int32_t, std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // std::basic_string<char, std::char_traits<char>, std::allocator<char>>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<void(::OreUI::InvocationStatus, int64, int, ::std::string, ::std::string)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                                                      mToken;
    ::OreUI::Detail::IdType                                                                    mId;
    ::std::string                                                                              mName;
    ::OreUI::Detail::ICommandGroup*                                                            mParent;
    ::std::string                                                                              mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, int64, int, ::std::string, ::std::string)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, int64, int, ::std::string, ::std::string> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, int64, int, ::std::string, ::std::string>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, int64, int, ::std::string, ::std::vector<::std::string>> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, int64_t, int32_t, std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // std::vector<std::basic_string<char, std::char_traits<char>, std::allocator<char>>,
    // std::allocator<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>>> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature =
        ::std::function<void(::OreUI::InvocationStatus, int64, int, ::std::string, ::std::vector<::std::string>)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                                                                     mToken;
    ::OreUI::Detail::IdType                                                                                   mId;
    ::std::string                                                                                             mName;
    ::OreUI::Detail::ICommandGroup*                                                                           mParent;
    ::std::string                                                                                             mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, int64, int, ::std::string, ::std::vector<::std::string>)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, int64, int, ::std::string, ::std::vector<::std::string>> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, int64, int, ::std::string, ::std::vector<::std::string>>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, int64, int, ::std::string> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, int64_t, int32_t, std::basic_string<char, std::char_traits<char>, std::allocator<char>>> inner
    // types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<void(::OreUI::InvocationStatus, int64, int, ::std::string)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                                       mToken;
    ::OreUI::Detail::IdType                                                     mId;
    ::std::string                                                               mName;
    ::OreUI::Detail::ICommandGroup*                                             mParent;
    ::std::string                                                               mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, int64, int, ::std::string)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, int64, int, ::std::string> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, int64, int, ::std::string>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, int64, int> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, int64_t, int32_t> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<void(::OreUI::InvocationStatus, int64, int)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                        mToken;
    ::OreUI::Detail::IdType                                      mId;
    ::std::string                                                mName;
    ::OreUI::Detail::ICommandGroup*                              mParent;
    ::std::string                                                mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, int64, int)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, int64, int> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, int64, int>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, int64> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, int64_t> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<void(::OreUI::InvocationStatus, int64)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                   mToken;
    ::OreUI::Detail::IdType                                 mId;
    ::std::string                                           mName;
    ::OreUI::Detail::ICommandGroup*                         mParent;
    ::std::string                                           mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, int64)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, int64> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, int64>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, uint, float, float, float, float> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, uint32_t, float32_t, float32_t, float32_t, float32_t> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<void(::OreUI::InvocationStatus, uint, float, float, float, float)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                                              mToken;
    ::OreUI::Detail::IdType                                                            mId;
    ::std::string                                                                      mName;
    ::OreUI::Detail::ICommandGroup*                                                    mParent;
    ::std::string                                                                      mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, uint, float, float, float, float)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, uint, float, float, float, float> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, uint, float, float, float, float>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, uint, float> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, uint32_t, float32_t> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<void(::OreUI::InvocationStatus, uint, float)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                         mToken;
    ::OreUI::Detail::IdType                                       mId;
    ::std::string                                                 mName;
    ::OreUI::Detail::ICommandGroup*                               mParent;
    ::std::string                                                 mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, uint, float)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, uint, float> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, uint, float>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class CallableImpl<void, uint64, float> : public ::OreUI::Detail::ICallable {
public:
    // CallableImpl<void, uint64_t, float32_t> inner types define
#if defined(LL_PLAT_C)
    using ParentPtr = ::OreUI::Detail::ICommandGroup*;
#endif

    using ReturnType = void;

    using Signature = ::std::function<void(::OreUI::InvocationStatus, uint64, float)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OreUI::LifeToken>                           mToken;
    ::OreUI::Detail::IdType                                         mId;
    ::std::string                                                   mName;
    ::OreUI::Detail::ICommandGroup*                                 mParent;
    ::std::string                                                   mTypeName;
    ::std::function<void(::OreUI::InvocationStatus, uint64, float)> mFunction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CallableImpl() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual ::OreUI::Detail::IdType id() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual void success() /*override*/;

#if defined(LL_PLAT_C)
    virtual void fail(int error) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void fail(int const error);
#endif

    virtual void fail() /*override*/;

#if defined(LL_PLAT_C)
    virtual void progress(uchar progress) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallableImpl() = default;

    CallableImpl(::OreUI::Detail::CallableImpl<void, uint64, float> const&);

    CallableImpl(::OreUI::Detail::CallableImpl<void, uint64, float>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI ::OreUI::Detail::IdType $id() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI void $success();

#if defined(LL_PLAT_C)
    MCNAPI void $fail(int error);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $fail(int const error);
#endif

    MCNAPI void $fail();

#if defined(LL_PLAT_C)
    MCNAPI void $progress(uchar progress);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $progress(uchar const progress);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI::Detail
