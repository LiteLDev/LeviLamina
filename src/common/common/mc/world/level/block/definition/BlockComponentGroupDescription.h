#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class HashedString;
namespace cereal { class DynamicValue; }
namespace cereal { class SerializerContext; }
struct BlockComponentDescription;
// clang-format on

struct BlockComponentGroupDescription {
public:
    // BlockComponentGroupDescription inner types declare
    // clang-format off
    struct Components;
    // clang-format on

    // BlockComponentGroupDescription inner types define
    struct Components {
    public:
        // Components inner types define
#if !defined(LL_PLAT_A)
        using CerealDefaultValueOptOut = void;
#endif

    public:
        // member variables
        // NOLINTBEGIN
        ::std::unordered_map<::std::string, ::std::shared_ptr<::BlockComponentDescription>> mMap;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~Components();

        MCNAPI void _setCustomComponent(
            ::std::string_view                               compName,
            ::std::shared_ptr<::cereal::DynamicValue> const& compData,
            bool                                             overridePlayerInteract,
            bool                                             overridePlayerPlacing
        );

        MCNAPI ::std::shared_ptr<::cereal::DynamicValue>
        getCustomComponent(::cereal::SerializerContext const& context) const;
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
    ::BlockComponentGroupDescription::Components                  mCerealDescriptions;
    ::std::vector<::HashedString>                                 mTags;
    ::std::vector<::std::shared_ptr<::BlockComponentDescription>> mDescriptions;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~BlockComponentGroupDescription();

#if defined(LL_PLAT_A)
    MCNAPI ::BlockComponentDescription* getComponentDescription(::std::string const& name) const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::BlockComponentGroupDescription& operator=(::BlockComponentGroupDescription const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI BlockComponentGroupDescription(::BlockComponentGroupDescription const&);

    MCNAPI ::BlockComponentGroupDescription& operator=(::BlockComponentGroupDescription&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockComponentGroupDescription();
    BlockComponentGroupDescription(BlockComponentGroupDescription const&);
#endif

#if defined(LL_PLAT_A)
    BlockComponentGroupDescription& operator=(BlockComponentGroupDescription const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BlockComponentGroupDescription const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
