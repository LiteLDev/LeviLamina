#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ModuleDescriptor; }
namespace Scripting { struct Version; }
namespace mce { class UUID; }
// clang-format on

namespace Scripting {

struct ModuleDependency {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk574cd9;
    ::ll::UntypedStorage<8, 16>                    mUnke04025;
    ::ll::UntypedStorage<8, 24>                    mUnkb3b064;
    ::ll::UntypedStorage<1, 1>                     mUnkd298ce;
    ::ll::UntypedStorage<1, 1>                     mUnk13820e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ModuleDependency(::std::string _name, ::mce::UUID _uuid, ::std::vector<::Scripting::Version> _versions);

#if defined(LL_PLAT_A)
    MCNAPI ModuleDependency(
        ::std::string                       _name,
        ::mce::UUID                         _uuid,
        ::std::vector<::Scripting::Version> _versions,
        bool                                _isPeer
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ModuleDependency(::Scripting::ModuleDependency const&);
#endif

    MCNAPI explicit ModuleDependency(::Scripting::ModuleDescriptor descriptor);

    MCNAPI ~ModuleDependency();

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::Scripting::ModuleDependency const& other) const;

    MCNAPI bool satisfiedBy(::Scripting::ModuleDescriptor const& d) const;
#endif

    MCNAPI ::std::string toString() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ModuleDependency(
        ::std::string                       _name,
        ::mce::UUID                         _uuid,
        ::std::vector<::Scripting::Version> _versions,
        bool                                _isPeer
    );
#endif

    ModuleDependency(::std::string, ::mce::UUID, ::Scripting::Version);

    ModuleDependency(::std::string, ::mce::UUID, ::Scripting::Version, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ModuleDependency& operator=(ModuleDependency const&);
    ModuleDependency();
#endif

#if defined(LL_PLAT_A)
    ModuleDependency& operator=(ModuleDependency const&);
    ModuleDependency();
    ModuleDependency(ModuleDependency const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string _name, ::mce::UUID _uuid, ::std::vector<::Scripting::Version> _versions);

#if defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(::std::string _name, ::mce::UUID _uuid, ::std::vector<::Scripting::Version> _versions, bool _isPeer);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Scripting::ModuleDependency const&);
#endif

    MCNAPI void* $constructor(::Scripting::ModuleDescriptor descriptor);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Scripting
