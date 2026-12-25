#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/gameplay_models/IGameplayModel.h"
#include "mc/external/gameface/cohtml/PreciseHandle.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class ContainerItemsGameplayModel; }
namespace OreUI { class InputGameplayModel; }
namespace OreUI { class InputLegendGameplayModel; }
namespace OreUI { class RecipeBookItemsGameplayModel; }
namespace OreUI::Experimental::Detail { class GameplayModelBinder; }
// clang-format on

namespace OreUI::Experimental {

template <typename T0>
class GameplayModelBase : public ::OreUI::Experimental::Detail::IGameplayModel {
public:
    // GameplayModelBase inner types declare
    // clang-format off
    struct Handle;
    // clang-format on

    // GameplayModelBase inner types define
    using HandleId = uint64;

    struct Handle {};

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                mName;
    ::std::vector<typename ::OreUI::Experimental::GameplayModelBase<T0>::Handle> mHandles;
    ::OreUI::Experimental::Detail::GameplayModelBinder const*                    mBinder;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GameplayModelBase() /*override*/;

    virtual ::std::string_view name() const /*override*/;

    virtual bool isCreated() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

    virtual void create(::OreUI::Experimental::Detail::GameplayModelBinder const& binder) /*override*/;

    virtual void destroy() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void markUpdateWholeModel();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GameplayModelBase(::OreUI::Experimental::GameplayModelBase<T0> const&);

    GameplayModelBase(::OreUI::Experimental::GameplayModelBase<T0>&&);

    explicit GameplayModelBase(::std::string_view const);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameplayModelBase();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::string_view $name() const;

    MCNAPI bool $isCreated() const;

    MCNAPI void $update(double const time);

    MCNAPI void $create(::OreUI::Experimental::Detail::GameplayModelBinder const& binder);

    MCNAPI void $destroy();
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
class GameplayModelBase<::OreUI::ContainerItemsGameplayModel> : public ::OreUI::Experimental::Detail::IGameplayModel {
public:
    // GameplayModelBase<OreUI::ContainerItemsGameplayModel> inner types declare
    // clang-format off
    struct Handle;
    // clang-format on

    // GameplayModelBase<OreUI::ContainerItemsGameplayModel> inner types define
    using HandleId = uint64;

    struct Handle {
    public:
        // member variables
        // NOLINTBEGIN
        char const*             mPropertyName;
        ::cohtml::PreciseHandle mHandle;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit Handle(char const*);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Handle();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                                         mName;
    ::std::vector<::OreUI::Experimental::GameplayModelBase<::OreUI::ContainerItemsGameplayModel>::Handle> mHandles;
    ::OreUI::Experimental::Detail::GameplayModelBinder const*                                             mBinder;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GameplayModelBase() /*override*/;

    virtual ::std::string_view name() const /*override*/;

    virtual bool isCreated() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

    virtual void create(::OreUI::Experimental::Detail::GameplayModelBinder const& binder) /*override*/;

    virtual void destroy() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void markUpdateWholeModel();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GameplayModelBase(::OreUI::Experimental::GameplayModelBase<::OreUI::ContainerItemsGameplayModel> const&);

    GameplayModelBase(::OreUI::Experimental::GameplayModelBase<::OreUI::ContainerItemsGameplayModel>&&);

#if defined(LL_PLAT_C)
    explicit GameplayModelBase(::std::string_view);
#endif

#if defined(LL_PLAT_A)
    explicit GameplayModelBase(::std::string_view const);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameplayModelBase();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::string_view $name() const;

    MCNAPI bool $isCreated() const;

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI void $create(::OreUI::Experimental::Detail::GameplayModelBinder const& binder);

    MCNAPI void $destroy();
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
class GameplayModelBase<::OreUI::InputGameplayModel> : public ::OreUI::Experimental::Detail::IGameplayModel {
public:
    // GameplayModelBase<OreUI::InputGameplayModel> inner types declare
    // clang-format off
    struct Handle;
    // clang-format on

    // GameplayModelBase<OreUI::InputGameplayModel> inner types define
    using HandleId = uint64;

    struct Handle {};

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                                mName;
    ::std::vector<::OreUI::Experimental::GameplayModelBase<::OreUI::InputGameplayModel>::Handle> mHandles;
    ::OreUI::Experimental::Detail::GameplayModelBinder const*                                    mBinder;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GameplayModelBase() /*override*/ = default;

    virtual ::std::string_view name() const /*override*/;

    virtual bool isCreated() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const);
#endif

    virtual void create(::OreUI::Experimental::Detail::GameplayModelBinder const&) /*override*/;

    virtual void destroy() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GameplayModelBase(::OreUI::Experimental::GameplayModelBase<::OreUI::InputGameplayModel> const&);

    GameplayModelBase(::OreUI::Experimental::GameplayModelBase<::OreUI::InputGameplayModel>&&);

#if defined(LL_PLAT_C)
    explicit GameplayModelBase(::std::string_view);
#endif

#if defined(LL_PLAT_A)
    explicit GameplayModelBase(::std::string_view const);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameplayModelBase();
    // NOLINTEND
};

template <>
class GameplayModelBase<::OreUI::InputLegendGameplayModel> : public ::OreUI::Experimental::Detail::IGameplayModel {
public:
    // GameplayModelBase<OreUI::InputLegendGameplayModel> inner types declare
    // clang-format off
    struct Handle;
    // clang-format on

    // GameplayModelBase<OreUI::InputLegendGameplayModel> inner types define
    using HandleId = uint64;

    struct Handle {};

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                                      mName;
    ::std::vector<::OreUI::Experimental::GameplayModelBase<::OreUI::InputLegendGameplayModel>::Handle> mHandles;
    ::OreUI::Experimental::Detail::GameplayModelBinder const*                                          mBinder;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GameplayModelBase() /*override*/ = default;

    virtual ::std::string_view name() const /*override*/;

    virtual bool isCreated() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const);
#endif

    virtual void create(::OreUI::Experimental::Detail::GameplayModelBinder const&) /*override*/;

    virtual void destroy() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GameplayModelBase(::OreUI::Experimental::GameplayModelBase<::OreUI::InputLegendGameplayModel> const&);

    GameplayModelBase(::OreUI::Experimental::GameplayModelBase<::OreUI::InputLegendGameplayModel>&&);

#if defined(LL_PLAT_C)
    explicit GameplayModelBase(::std::string_view);
#endif

#if defined(LL_PLAT_A)
    explicit GameplayModelBase(::std::string_view const);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameplayModelBase();
    // NOLINTEND
};

template <>
class GameplayModelBase<::OreUI::RecipeBookItemsGameplayModel> : public ::OreUI::Experimental::Detail::IGameplayModel {
public:
    // GameplayModelBase<OreUI::RecipeBookItemsGameplayModel> inner types declare
    // clang-format off
    struct Handle;
    // clang-format on

    // GameplayModelBase<OreUI::RecipeBookItemsGameplayModel> inner types define
    using HandleId = uint64;

    struct Handle {
    public:
        // member variables
        // NOLINTBEGIN
        char const*             mPropertyName;
        ::cohtml::PreciseHandle mHandle;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit Handle(char const*);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Handle();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                                          mName;
    ::std::vector<::OreUI::Experimental::GameplayModelBase<::OreUI::RecipeBookItemsGameplayModel>::Handle> mHandles;
    ::OreUI::Experimental::Detail::GameplayModelBinder const*                                              mBinder;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GameplayModelBase() /*override*/;

    virtual ::std::string_view name() const /*override*/;

    virtual bool isCreated() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time);
#endif

    virtual void create(::OreUI::Experimental::Detail::GameplayModelBinder const& binder) /*override*/;

    virtual void destroy() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void markUpdateWholeModel();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GameplayModelBase(::OreUI::Experimental::GameplayModelBase<::OreUI::RecipeBookItemsGameplayModel> const&);

    GameplayModelBase(::OreUI::Experimental::GameplayModelBase<::OreUI::RecipeBookItemsGameplayModel>&&);

#if defined(LL_PLAT_C)
    explicit GameplayModelBase(::std::string_view);
#endif

#if defined(LL_PLAT_A)
    explicit GameplayModelBase(::std::string_view const);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameplayModelBase();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::string_view $name() const;

    MCNAPI bool $isCreated() const;

#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
#endif

    MCNAPI void $create(::OreUI::Experimental::Detail::GameplayModelBinder const& binder);

    MCNAPI void $destroy();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI::Experimental
