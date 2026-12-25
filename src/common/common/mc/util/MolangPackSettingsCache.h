#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class PackInstance;
namespace brstd { template <typename T0, typename T1, typename T2> class flat_set; }
// clang-format on

class MolangPackSettingsCache {
public:
    // MolangPackSettingsCache inner types define
#if !defined(LL_PLAT_A)
    using PackSettingValueMolang =
        ::std::variant<bool, float, uint64, ::brstd::flat_set<uint64, ::std::less<uint64>, ::std::vector<uint64>>>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<
        uint64,
        ::std::variant<bool, float, uint64, ::brstd::flat_set<uint64, ::std::less<uint64>, ::std::vector<uint64>>>>
        mNameValueMap;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit MolangPackSettingsCache(::std::vector<::PackInstance> const& stack);

    MCNAPI void _addToMap(
        ::std::string const&                                                            name,
        ::std::variant<float, bool, ::std::string, ::std::vector<::std::string>> const& value
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void _initFromPackStack(::std::vector<::PackInstance> const& stack);

    MCNAPI void updatePackSetting(
        ::std::string const&                                                            name,
        ::std::variant<float, bool, ::std::string, ::std::vector<::std::string>> const& value
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MolangPackSettingsCache() = default;

#if !defined(LL_PLAT_A)
    explicit MolangPackSettingsCache(::std::vector<::PackInstance> const& stack);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::vector<::PackInstance> const& stack);
#endif
    // NOLINTEND
};
