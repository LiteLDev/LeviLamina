#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/sem_ver/SemVersion.h"

// auto generated forward declare list
// clang-format off
class PackLoadRequirement;
namespace BlockTrait { class ITrait; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

class BlockTraitFactory : public ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> {
public:
    // BlockTraitFactory inner types declare
    // clang-format off
    struct TraitMetadata;
    // clang-format on

    // BlockTraitFactory inner types define
    using RegisteredTraitsMap = ::std::unordered_map<::std::string, ::BlockTraitFactory::TraitMetadata>;

    struct TraitMetadata {
    public:
        // TraitMetadata inner types define
        using Ctor = ::std::unique_ptr<::BlockTrait::ITrait> (*)();

    public:
        // member variables
        // NOLINTBEGIN
        ::std::unique_ptr<::BlockTrait::ITrait> (*makeUnique)();
        ::std::vector<::PackLoadRequirement> requirements;
        ::std::optional<::SemVersion>        releasedMinFormatVersion;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~TraitMetadata();

#if !defined(LL_PLAT_A)
        MCNAPI ::BlockTraitFactory::TraitMetadata& operator=(::BlockTraitFactory::TraitMetadata&&);
#endif

#if defined(LL_PLAT_A)
        MCNAPI TraitMetadata(::BlockTraitFactory::TraitMetadata const&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        TraitMetadata& operator=(TraitMetadata const&);
        TraitMetadata();
        TraitMetadata(TraitMetadata const&);
#endif

#if defined(LL_PLAT_A)
        TraitMetadata& operator=(TraitMetadata const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::BlockTraitFactory::TraitMetadata const&);
#endif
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
    ::std::unordered_map<::std::string, ::BlockTraitFactory::TraitMetadata> mRegisteredTraits;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~BlockTraitFactory();

    MCNAPI ::std::unique_ptr<::BlockTrait::ITrait>
    createTrait(::std::string const& name, ::cereal::ReflectionCtx const& ctx) const;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void registerAllTraits(::cereal::ReflectionCtx& ctx);

    MCNAPI static ::std::unordered_map<::std::string, ::BlockTraitFactory::TraitMetadata> const*
    registeredTraits(::cereal::ReflectionCtx const& ctx);

    MCNAPI static ::BlockTraitFactory& setupContextInstanceIfRequired(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
