#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockPos;
#endif
class IRandom;
#if defined(LL_PLAT_A)
class JigsawStructureRegistry;
namespace Core { template <typename T0> struct SimpleWeightedEntry; }
struct StructureTemplateRegistrationContext;
#endif
// clang-format on

class PoolAliasBinding {
public:
    // PoolAliasBinding inner types declare
    // clang-format off
    class PoolAliasLookup;
    // clang-format on

    // PoolAliasBinding inner types define
    using BoundAliasGroup = ::std::vector<::std::shared_ptr<::PoolAliasBinding>>;

    using Ptr = ::std::shared_ptr<::PoolAliasBinding>;

    class PoolAliasLookup {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<::std::pair<::std::string, ::std::string>> mLookupTable;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~PoolAliasLookup();

#if defined(LL_PLAT_A)
        MCNAPI ::std::string_view getOrDefault(::std::string_view alias, ::std::string_view defaultValue) const;

        MCNAPI void insert(::std::string const& id, ::std::string const& poolName);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        PoolAliasLookup() = default;

        explicit PoolAliasLookup(::std::vector<::std::pair<::std::string, ::std::string>> const&);

        explicit PoolAliasLookup(::std::vector<::std::pair<::std::string, ::std::string>>&&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void
    appendResolvedAliases(::IRandom& random, ::PoolAliasBinding::PoolAliasLookup& inOutResolvedAliases) const = 0;

    virtual void forAllTargets(::std::function<void(::std::string const&, ::std::string const&)> const& fn) const = 0;

    virtual ~PoolAliasBinding() = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PoolAliasBinding() = default;

    PoolAliasBinding(::PoolAliasBinding const&) = default;

    PoolAliasBinding(::PoolAliasBinding&&) = default;

    ::PoolAliasBinding& operator=(::PoolAliasBinding const&) = default;

    ::PoolAliasBinding& operator=(::PoolAliasBinding&&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::shared_ptr<::PoolAliasBinding> direct(::std::string&& id, ::std::string&& target);

    MCNAPI static ::std::shared_ptr<::PoolAliasBinding>
    random(::std::string&& id, ::std::vector<::Core::SimpleWeightedEntry<::std::string>>&& targets);

    MCNAPI static ::std::shared_ptr<::PoolAliasBinding> randomGroup(
        ::std::vector<::Core::SimpleWeightedEntry<::std::vector<::std::shared_ptr<::PoolAliasBinding>>>>&& targets
    );

    MCNAPI static void registerTargetsAsPools(
        ::JigsawStructureRegistry&                                  registry,
        ::StructureTemplateRegistrationContext&                     context,
        ::std::string_view                                          fallback,
        ::std::vector<::std::shared_ptr<::PoolAliasBinding>> const& aliasBindings
    );

    MCNAPI static ::PoolAliasBinding::PoolAliasLookup resolvePoolAliases(
        ::std::vector<::std::shared_ptr<::PoolAliasBinding>> const& aliases,
        ::BlockPos const&                                           structureStartPosition,
        int64                                                       levelSeed
    );
#endif
    // NOLINTEND
};
