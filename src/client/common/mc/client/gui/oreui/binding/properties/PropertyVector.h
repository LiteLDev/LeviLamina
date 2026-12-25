#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/gameplay/api/gameplayui/RecipeBookTab.h"
#include "mc/client/gui/oreui/binding/interface/IProperty.h"
#include "mc/client/gui/oreui/binding/properties/ObservableValue.h"
#include "mc/client/gui/oreui/input/InputMethod.h"
#include "mc/client/realms/PlayerRoleActions.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
#if defined(LL_PLAT_C)
namespace Editor::UI { class MinimapMarkerProperty; }
#endif
namespace OreUI::Detail { class IPropertyObject; }
namespace cohtml { class Binder; }
// clang-format on

namespace OreUI {

template <typename T0, typename T1>
class PropertyVector : public ::OreUI::Detail::IProperty {
public:
    // PropertyVector inner types declare
    // clang-format off
    class Data;
    // clang-format on

    // PropertyVector inner types define
#if defined(LL_PLAT_C)
    using Base = ::OreUI::Detail::IProperty;

    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

    using WrappedType = T0;

    using const_reference = T0 const&;

    using pointer = T0*;

    using reference = T0&;

#if defined(LL_PLAT_C)
    using size_type = uint64;
#endif

    using value_type = T0;

    class Data {
    public:
        // member variables
        // NOLINTBEGIN
        T0                              mValue;
        ::Bedrock::PubSub::Subscription mToken;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI Data(T0&& value, ::Bedrock::PubSub::Subscription&& token);

        MCNAPI Data(typename ::OreUI::PropertyVector<T0, T0>::Data&&);

        MCNAPI ~Data();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Data& operator=(Data const&);

        Data();

        Data(Data const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(T0&& value, ::Bedrock::PubSub::Subscription&& token);

        MCNAPI void* $constructor(typename ::OreUI::PropertyVector<T0, T0>::Data&&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                           mName;
    ::OreUI::Detail::IPropertyObject*                                                       mParent;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0> mOnChangePublisher;
    ::std::vector<typename ::OreUI::PropertyVector<T0, T0>::Data>                           mData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyVector() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PropertyVector(::std::string name, ::OreUI::Detail::IPropertyObject* const parent, uint64 size);

    MCNAPI void _insert(T0&& value);

    MCNAPI PropertyVector(::OreUI::PropertyVector<T0, T0>&& other);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyVector(::OreUI::PropertyVector<T0, T0> const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PropertyVector();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string name, ::OreUI::Detail::IPropertyObject* const parent, uint64 size);

    MCNAPI void* $constructor(::OreUI::PropertyVector<T0, T0>&& other);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* const $name() const;

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

#if defined(LL_PLAT_C)
template <>
class PropertyVector<::Editor::UI::MinimapMarkerProperty, ::Editor::UI::MinimapMarkerProperty>
: public ::OreUI::Detail::IProperty {
public:
    // PropertyVector<Editor::UI::MinimapMarkerProperty, Editor::UI::MinimapMarkerProperty> inner types declare
    // clang-format off
    class Data;
    // clang-format on

    // PropertyVector<Editor::UI::MinimapMarkerProperty, Editor::UI::MinimapMarkerProperty> inner types define
    using Base = ::OreUI::Detail::IProperty;

    using ParentPtr = ::OreUI::Detail::IPropertyObject*;

    using WrappedType = ::Editor::UI::MinimapMarkerProperty;

    using const_reference = ::Editor::UI::MinimapMarkerProperty const&;

    using pointer = ::Editor::UI::MinimapMarkerProperty*;

    using reference = ::Editor::UI::MinimapMarkerProperty&;

    using size_type = uint64;

    using value_type = ::Editor::UI::MinimapMarkerProperty;

    class Data {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 3080>   mValue;
        ::Bedrock::PubSub::Subscription mToken;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Data(::Editor::UI::MinimapMarkerProperty&&, ::Bedrock::PubSub::Subscription&&);

        Data(::OreUI::PropertyVector<::Editor::UI::MinimapMarkerProperty, ::Editor::UI::MinimapMarkerProperty>::Data&&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Data& operator=(Data const&);
        Data();
        Data(Data const&);
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                           mName;
    ::OreUI::Detail::IPropertyObject*                                                       mParent;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0> mOnChangePublisher;
    ::std::vector<
        ::OreUI::PropertyVector<::Editor::UI::MinimapMarkerProperty, ::Editor::UI::MinimapMarkerProperty>::Data>
        mData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyVector() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyVector(
        ::OreUI::PropertyVector<::Editor::UI::MinimapMarkerProperty, ::Editor::UI::MinimapMarkerProperty> const&
    );

    PropertyVector(::OreUI::PropertyVector<::Editor::UI::MinimapMarkerProperty, ::Editor::UI::MinimapMarkerProperty>&&);

    PropertyVector(::std::string, ::OreUI::Detail::IPropertyObject* const, uint64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PropertyVector();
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

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);
    // NOLINTEND
};
#endif

template <>
class PropertyVector<::std::string, ::std::string> : public ::OreUI::Detail::IProperty {
public:
    // PropertyVector<std::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::basic_string<char,
    // std::char_traits<char>, std::allocator<char>>> inner types declare
    // clang-format off
    class Data;
    // clang-format on

    // PropertyVector<std::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::basic_string<char,
    // std::char_traits<char>, std::allocator<char>>> inner types define
#if defined(LL_PLAT_C)
    using Base = ::OreUI::Detail::IProperty;

    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

    using WrappedType = ::OreUI::Detail::ObservableValue<::std::string, ::std::string>;

    using const_reference = ::OreUI::Detail::ObservableValue<::std::string, ::std::string> const&;

    using pointer = ::OreUI::Detail::ObservableValue<::std::string, ::std::string>*;

    using reference = ::OreUI::Detail::ObservableValue<::std::string, ::std::string>&;

#if defined(LL_PLAT_C)
    using size_type = uint64;
#endif

    using value_type = ::OreUI::Detail::ObservableValue<::std::string, ::std::string>;

    class Data {
    public:
        // member variables
        // NOLINTBEGIN
        ::OreUI::Detail::ObservableValue<::std::string, ::std::string> mValue;
        ::Bedrock::PubSub::Subscription                                mToken;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Data(::OreUI::Detail::ObservableValue<::std::string, ::std::string>&&, ::Bedrock::PubSub::Subscription&&);

        Data(::OreUI::PropertyVector<::std::string, ::std::string>::Data&&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        Data& operator=(Data const&);
        Data();
        Data(Data const&);
#endif

#if defined(LL_PLAT_A)
        Data& operator=(Data const&);
        Data();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                           mName;
    ::OreUI::Detail::IPropertyObject*                                                       mParent;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0> mOnChangePublisher;
    ::std::vector<::OreUI::PropertyVector<::std::string, ::std::string>::Data>              mData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyVector() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PropertyVector(::OreUI::PropertyVector<::std::string, ::std::string>&& other);

    MCNAPI PropertyVector(::std::string name, ::OreUI::Detail::IPropertyObject* const parent, uint64 size);

    MCNAPI void _insert(::OreUI::Detail::ObservableValue<::std::string, ::std::string>&& value);

#if defined(LL_PLAT_A)
    MCNAPI void clear();
#endif

    MCNAPI void push_back(::std::string const& value);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyVector(::OreUI::PropertyVector<::std::string, ::std::string> const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PropertyVector();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::PropertyVector<::std::string, ::std::string>&& other);

    MCNAPI void* $constructor(::std::string name, ::OreUI::Detail::IPropertyObject* const parent, uint64 size);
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

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyVector<::GameplayUI::RecipeBookTab, ::GameplayUI::RecipeBookTab> : public ::OreUI::Detail::IProperty {
public:
    // PropertyVector<GameplayUI::RecipeBookTab, GameplayUI::RecipeBookTab> inner types declare
    // clang-format off
    class Data;
    // clang-format on

    // PropertyVector<GameplayUI::RecipeBookTab, GameplayUI::RecipeBookTab> inner types define
#if defined(LL_PLAT_C)
    using Base = ::OreUI::Detail::IProperty;

    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

    using WrappedType = ::OreUI::Detail::ObservableValue<::GameplayUI::RecipeBookTab, ::GameplayUI::RecipeBookTab>;

    using const_reference =
        ::OreUI::Detail::ObservableValue<::GameplayUI::RecipeBookTab, ::GameplayUI::RecipeBookTab> const&;

    using pointer = ::OreUI::Detail::ObservableValue<::GameplayUI::RecipeBookTab, ::GameplayUI::RecipeBookTab>*;

    using reference = ::OreUI::Detail::ObservableValue<::GameplayUI::RecipeBookTab, ::GameplayUI::RecipeBookTab>&;

#if defined(LL_PLAT_C)
    using size_type = uint64;
#endif

    using value_type = ::OreUI::Detail::ObservableValue<::GameplayUI::RecipeBookTab, ::GameplayUI::RecipeBookTab>;

    class Data {
    public:
        // member variables
        // NOLINTBEGIN
        ::OreUI::Detail::ObservableValue<::GameplayUI::RecipeBookTab, ::GameplayUI::RecipeBookTab> mValue;
        ::Bedrock::PubSub::Subscription                                                            mToken;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Data(
            ::OreUI::Detail::ObservableValue<::GameplayUI::RecipeBookTab, ::GameplayUI::RecipeBookTab>&&,
            ::Bedrock::PubSub::Subscription&&
        );

        Data(::OreUI::PropertyVector<::GameplayUI::RecipeBookTab, ::GameplayUI::RecipeBookTab>::Data&&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        Data& operator=(Data const&);
        Data();
        Data(Data const&);
#endif

#if defined(LL_PLAT_A)
        Data& operator=(Data const&);
        Data();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                           mName;
    ::OreUI::Detail::IPropertyObject*                                                       mParent;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0> mOnChangePublisher;
    ::std::vector<::OreUI::PropertyVector<::GameplayUI::RecipeBookTab, ::GameplayUI::RecipeBookTab>::Data> mData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyVector() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyVector(::OreUI::PropertyVector<::GameplayUI::RecipeBookTab, ::GameplayUI::RecipeBookTab> const&);

    PropertyVector(::OreUI::PropertyVector<::GameplayUI::RecipeBookTab, ::GameplayUI::RecipeBookTab>&&);

    PropertyVector(::std::string, ::OreUI::Detail::IPropertyObject* const, uint64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PropertyVector();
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

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);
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
class PropertyVector<::OreUI::InputMethod, ::OreUI::InputMethod> : public ::OreUI::Detail::IProperty {
public:
    // PropertyVector<OreUI::InputMethod, OreUI::InputMethod> inner types declare
    // clang-format off
    class Data;
    // clang-format on

    // PropertyVector<OreUI::InputMethod, OreUI::InputMethod> inner types define
#if defined(LL_PLAT_C)
    using Base = ::OreUI::Detail::IProperty;

    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

    using WrappedType = ::OreUI::Detail::ObservableValue<::OreUI::InputMethod, ::OreUI::InputMethod>;

    using const_reference = ::OreUI::Detail::ObservableValue<::OreUI::InputMethod, ::OreUI::InputMethod> const&;

    using pointer = ::OreUI::Detail::ObservableValue<::OreUI::InputMethod, ::OreUI::InputMethod>*;

    using reference = ::OreUI::Detail::ObservableValue<::OreUI::InputMethod, ::OreUI::InputMethod>&;

#if defined(LL_PLAT_C)
    using size_type = uint64;
#endif

    using value_type = ::OreUI::Detail::ObservableValue<::OreUI::InputMethod, ::OreUI::InputMethod>;

    class Data {
    public:
        // member variables
        // NOLINTBEGIN
        ::OreUI::Detail::ObservableValue<::OreUI::InputMethod, ::OreUI::InputMethod> mValue;
        ::Bedrock::PubSub::Subscription                                              mToken;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Data(
            ::OreUI::Detail::ObservableValue<::OreUI::InputMethod, ::OreUI::InputMethod>&&,
            ::Bedrock::PubSub::Subscription&&
        );

        Data(::OreUI::PropertyVector<::OreUI::InputMethod, ::OreUI::InputMethod>::Data&&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        Data& operator=(Data const&);
        Data();
        Data(Data const&);
#endif

#if defined(LL_PLAT_A)
        Data& operator=(Data const&);
        Data();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                            mName;
    ::OreUI::Detail::IPropertyObject*                                                        mParent;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>  mOnChangePublisher;
    ::std::vector<::OreUI::PropertyVector<::OreUI::InputMethod, ::OreUI::InputMethod>::Data> mData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyVector() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI PropertyVector(::std::string name, ::OreUI::Detail::IPropertyObject* const parent, uint64 size);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _insert(::OreUI::Detail::ObservableValue<::OreUI::InputMethod, ::OreUI::InputMethod>&& value);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void push_back(::OreUI::InputMethod&& value);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyVector(::OreUI::PropertyVector<::OreUI::InputMethod, ::OreUI::InputMethod> const&);

    PropertyVector(::OreUI::PropertyVector<::OreUI::InputMethod, ::OreUI::InputMethod>&&);

#if defined(LL_PLAT_A)
    PropertyVector(::std::string name, ::OreUI::Detail::IPropertyObject* const parent, uint64 size);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PropertyVector();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::std::string name, ::OreUI::Detail::IPropertyObject* const parent, uint64 size);
#endif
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

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class PropertyVector<::Realms::PlayerRoleActions, ::Realms::PlayerRoleActions> : public ::OreUI::Detail::IProperty {
public:
    // PropertyVector<Realms::PlayerRoleActions, Realms::PlayerRoleActions> inner types declare
    // clang-format off
    class Data;
    // clang-format on

    // PropertyVector<Realms::PlayerRoleActions, Realms::PlayerRoleActions> inner types define
#if defined(LL_PLAT_C)
    using Base = ::OreUI::Detail::IProperty;

    using ParentPtr = ::OreUI::Detail::IPropertyObject*;
#endif

    using WrappedType = ::OreUI::Detail::ObservableValue<::Realms::PlayerRoleActions, ::Realms::PlayerRoleActions>;

    using const_reference =
        ::OreUI::Detail::ObservableValue<::Realms::PlayerRoleActions, ::Realms::PlayerRoleActions> const&;

    using pointer = ::OreUI::Detail::ObservableValue<::Realms::PlayerRoleActions, ::Realms::PlayerRoleActions>*;

    using reference = ::OreUI::Detail::ObservableValue<::Realms::PlayerRoleActions, ::Realms::PlayerRoleActions>&;

#if defined(LL_PLAT_C)
    using size_type = uint64;
#endif

    using value_type = ::OreUI::Detail::ObservableValue<::Realms::PlayerRoleActions, ::Realms::PlayerRoleActions>;

    class Data {
    public:
        // member variables
        // NOLINTBEGIN
        ::OreUI::Detail::ObservableValue<::Realms::PlayerRoleActions, ::Realms::PlayerRoleActions> mValue;
        ::Bedrock::PubSub::Subscription                                                            mToken;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Data(
            ::OreUI::Detail::ObservableValue<::Realms::PlayerRoleActions, ::Realms::PlayerRoleActions>&&,
            ::Bedrock::PubSub::Subscription&&
        );

        Data(::OreUI::PropertyVector<::Realms::PlayerRoleActions, ::Realms::PlayerRoleActions>::Data&&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        Data& operator=(Data const&);
        Data();
        Data(Data const&);
#endif

#if defined(LL_PLAT_A)
        Data& operator=(Data const&);
        Data();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                           mName;
    ::OreUI::Detail::IPropertyObject*                                                       mParent;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0> mOnChangePublisher;
    ::std::vector<::OreUI::PropertyVector<::Realms::PlayerRoleActions, ::Realms::PlayerRoleActions>::Data> mData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PropertyVector() /*override*/;

    virtual char const* const name() const /*override*/;

    virtual void bind(::cohtml::Binder* binder, void* object) /*override*/;

    virtual ::Bedrock::PubSub::Subscription setObserver(::std::function<void()> const& observer) /*override*/;

    virtual void updateParent(::OreUI::Detail::IPropertyObject* parent) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PropertyVector(::OreUI::PropertyVector<::Realms::PlayerRoleActions, ::Realms::PlayerRoleActions>&& other);

#if defined(LL_PLAT_C)
    MCNAPI PropertyVector(::std::string name, ::OreUI::Detail::IPropertyObject* const parent, uint64 size);

    MCNAPI void
    _insert(::OreUI::Detail::ObservableValue<::Realms::PlayerRoleActions, ::Realms::PlayerRoleActions>&& value);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyVector(::OreUI::PropertyVector<::Realms::PlayerRoleActions, ::Realms::PlayerRoleActions> const&);

#if defined(LL_PLAT_A)
    PropertyVector(::std::string name, ::OreUI::Detail::IPropertyObject* const parent, uint64 size);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PropertyVector();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::OreUI::PropertyVector<::Realms::PlayerRoleActions, ::Realms::PlayerRoleActions>&& other);

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::std::string name, ::OreUI::Detail::IPropertyObject* const parent, uint64 size);
#endif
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

    MCNAPI void $bind(::cohtml::Binder* binder, void* object);

    MCNAPI ::Bedrock::PubSub::Subscription $setObserver(::std::function<void()> const& observer);

    MCNAPI void $updateParent(::OreUI::Detail::IPropertyObject* parent);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
