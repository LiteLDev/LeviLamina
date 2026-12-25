#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class Attribute {
public:
    // Attribute inner types define
    using StatVariant = ::std::variant<
        ::std::optional<bool> const*,
        ::std::optional<int> const*,
        ::std::optional<uint> const*,
        ::std::optional<int64> const*,
        ::std::optional<uint64> const*,
        ::std::optional<double> const*,
        ::std::optional<::std::string> const*,
        ::std::optional<::std::vector<bool>> const*,
        ::std::optional<::std::vector<int>> const*,
        ::std::optional<::std::vector<uint>> const*,
        ::std::optional<::std::vector<int64>> const*,
        ::std::optional<::std::vector<uint64>> const*,
        ::std::optional<::std::vector<double>> const*,
        ::std::optional<::std::vector<::std::string>> const*,
        ::std::optional<::std::map<::std::string, uint64>> const*,
        ::std::optional<::std::map<::std::string, double>> const*>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk74f5db;
    ::ll::UntypedStorage<8, 16> mUnkcb4875;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::string ToString() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::variant<
        ::std::optional<bool> const*,
        ::std::optional<int> const*,
        ::std::optional<uint> const*,
        ::std::optional<int64> const*,
        ::std::optional<uint64> const*,
        ::std::optional<double> const*,
        ::std::optional<::std::string> const*,
        ::std::optional<::std::vector<bool>> const*,
        ::std::optional<::std::vector<int>> const*,
        ::std::optional<::std::vector<uint>> const*,
        ::std::optional<::std::vector<int64>> const*,
        ::std::optional<::std::vector<uint64>> const*,
        ::std::optional<::std::vector<double>> const*,
        ::std::optional<::std::vector<::std::string>> const*,
        ::std::optional<::std::map<::std::string, uint64>> const*,
        ::std::optional<::std::map<::std::string, double>> const*> const& as_variant() const;
#endif

    MCNAPI bool has_value() const;

#if defined(LL_PLAT_A)
    MCNAPI bool is_sequence() const;

    MCNAPI bool is_string() const;
#endif

    MCNAPI char const* name() const;

#if defined(LL_PLAT_A)
    MCNAPI bool operator!=(::webrtc::Attribute const& other) const;

    MCNAPI bool operator==(::webrtc::Attribute const& other) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Attribute& operator=(Attribute const&);
    Attribute();
    // NOLINTEND
};

} // namespace webrtc
