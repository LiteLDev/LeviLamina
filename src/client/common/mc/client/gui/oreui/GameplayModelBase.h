#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/gameplay_models/IGameplayModel.h"
#include "mc/external/gameface/cohtml/PreciseHandle.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class AnvilGameplayModel; }
namespace OreUI { class BundleGameplayModel; }
namespace OreUI { class ContainerGameplayModel; }
namespace OreUI { class ContainerItemsGameplayModel; }
namespace OreUI { class CustomSplitGameplayModel; }
namespace OreUI { class FurnaceGameplayModel; }
namespace OreUI { class InputGameplayModel; }
namespace OreUI { class InputLegendGameplayModel; }
namespace OreUI { class RecipeBookGameplayModel; }
namespace OreUI { class RecipeBookItemsGameplayModel; }
namespace OreUI::Experimental::Detail { class GameplayModelBinder; }
// clang-format on

namespace OreUI::Experimental {

template <typename T0>
class GameplayModelBase {};

template <>
class GameplayModelBase<::OreUI::AnvilGameplayModel> : public ::OreUI::Experimental::Detail::IGameplayModel {
public:
    // GameplayModelBase<OreUI::AnvilGameplayModel> inner types declare
    // clang-format off
    struct Handle;
    // clang-format on

    // GameplayModelBase<OreUI::AnvilGameplayModel> inner types define
    using HandleId = uint64;

    struct Handle {};

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                                mName;
    ::std::vector<::OreUI::Experimental::GameplayModelBase<::OreUI::AnvilGameplayModel>::Handle> mHandles;
    ::OreUI::Experimental::Detail::GameplayModelBinder const*                                    mBinder;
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
    GameplayModelBase(::OreUI::Experimental::GameplayModelBase<::OreUI::AnvilGameplayModel> const&);

    GameplayModelBase(::OreUI::Experimental::GameplayModelBase<::OreUI::AnvilGameplayModel>&&);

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
class GameplayModelBase<::OreUI::BundleGameplayModel> : public ::OreUI::Experimental::Detail::IGameplayModel {
public:
    // GameplayModelBase<OreUI::BundleGameplayModel> inner types declare
    // clang-format off
    struct Handle;
    // clang-format on

    // GameplayModelBase<OreUI::BundleGameplayModel> inner types define
    using HandleId = uint64;

    struct Handle {};

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                                 mName;
    ::std::vector<::OreUI::Experimental::GameplayModelBase<::OreUI::BundleGameplayModel>::Handle> mHandles;
    ::OreUI::Experimental::Detail::GameplayModelBinder const*                                     mBinder;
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
    GameplayModelBase(::OreUI::Experimental::GameplayModelBase<::OreUI::BundleGameplayModel> const&);

    GameplayModelBase(::OreUI::Experimental::GameplayModelBase<::OreUI::BundleGameplayModel>&&);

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
class GameplayModelBase<::OreUI::ContainerGameplayModel> : public ::OreUI::Experimental::Detail::IGameplayModel {
public:
    // GameplayModelBase<OreUI::ContainerGameplayModel> inner types declare
    // clang-format off
    struct Handle;
    // clang-format on

    // GameplayModelBase<OreUI::ContainerGameplayModel> inner types define
    using HandleId = uint64;

    struct Handle {};

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                                    mName;
    ::std::vector<::OreUI::Experimental::GameplayModelBase<::OreUI::ContainerGameplayModel>::Handle> mHandles;
    ::OreUI::Experimental::Detail::GameplayModelBinder const*                                        mBinder;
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
    GameplayModelBase(::OreUI::Experimental::GameplayModelBase<::OreUI::ContainerGameplayModel> const&);

    GameplayModelBase(::OreUI::Experimental::GameplayModelBase<::OreUI::ContainerGameplayModel>&&);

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
class GameplayModelBase<::OreUI::CustomSplitGameplayModel> : public ::OreUI::Experimental::Detail::IGameplayModel {
public:
    // GameplayModelBase<OreUI::CustomSplitGameplayModel> inner types declare
    // clang-format off
    struct Handle;
    // clang-format on

    // GameplayModelBase<OreUI::CustomSplitGameplayModel> inner types define
    using HandleId = uint64;

    struct Handle {};

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                                      mName;
    ::std::vector<::OreUI::Experimental::GameplayModelBase<::OreUI::CustomSplitGameplayModel>::Handle> mHandles;
    ::OreUI::Experimental::Detail::GameplayModelBinder const*                                          mBinder;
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
    GameplayModelBase(::OreUI::Experimental::GameplayModelBase<::OreUI::CustomSplitGameplayModel> const&);

    GameplayModelBase(::OreUI::Experimental::GameplayModelBase<::OreUI::CustomSplitGameplayModel>&&);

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
class GameplayModelBase<::OreUI::FurnaceGameplayModel> : public ::OreUI::Experimental::Detail::IGameplayModel {
public:
    // GameplayModelBase<OreUI::FurnaceGameplayModel> inner types declare
    // clang-format off
    struct Handle;
    // clang-format on

    // GameplayModelBase<OreUI::FurnaceGameplayModel> inner types define
    using HandleId = uint64;

    struct Handle {};

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                                  mName;
    ::std::vector<::OreUI::Experimental::GameplayModelBase<::OreUI::FurnaceGameplayModel>::Handle> mHandles;
    ::OreUI::Experimental::Detail::GameplayModelBinder const*                                      mBinder;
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
    GameplayModelBase(::OreUI::Experimental::GameplayModelBase<::OreUI::FurnaceGameplayModel> const&);

    GameplayModelBase(::OreUI::Experimental::GameplayModelBase<::OreUI::FurnaceGameplayModel>&&);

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
class GameplayModelBase<::OreUI::RecipeBookGameplayModel> : public ::OreUI::Experimental::Detail::IGameplayModel {
public:
    // GameplayModelBase<OreUI::RecipeBookGameplayModel> inner types declare
    // clang-format off
    struct Handle;
    // clang-format on

    // GameplayModelBase<OreUI::RecipeBookGameplayModel> inner types define
    using HandleId = uint64;

    struct Handle {};

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                                     mName;
    ::std::vector<::OreUI::Experimental::GameplayModelBase<::OreUI::RecipeBookGameplayModel>::Handle> mHandles;
    ::OreUI::Experimental::Detail::GameplayModelBinder const*                                         mBinder;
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
    GameplayModelBase(::OreUI::Experimental::GameplayModelBase<::OreUI::RecipeBookGameplayModel> const&);

    GameplayModelBase(::OreUI::Experimental::GameplayModelBase<::OreUI::RecipeBookGameplayModel>&&);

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
