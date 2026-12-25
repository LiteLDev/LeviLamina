#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Http {

class HeaderCollection {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::std::string, ::std::string> mData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ~HeaderCollection();

#if !defined(LL_PLAT_A)
    MCNAPI void _addHeader(::std::string const& headerName, ::std::string const& headerValue, bool setValue);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _addHeader(::std::string const& headerName, ::std::string const& headerValue, bool const setValue);
#endif

    MCNAPI void add(::std::string const& headerName, ::std::string const& headerValue);

#if defined(LL_PLAT_A)
    MCNAPI void addNoSafetyChecks(::std::string const& headerName, ::std::string const& headerValue);

    MCNAPI ::std::__hash_map_const_iterator<::std::__hash_const_iterator<
        ::std::__hash_node<::std::__hash_value_type<::std::string, ::std::string>, void*>*>>
    begin() const;

    MCNAPI ::std::__hash_map_const_iterator<::std::__hash_const_iterator<
        ::std::__hash_node<::std::__hash_value_type<::std::string, ::std::string>, void*>*>>
    end() const;
#endif

    MCNAPI ::std::string const& get(::std::string const& headerName) const;

#if !defined(LL_PLAT_S)
    MCNAPI void merge(::Bedrock::Http::HeaderCollection rhs);
#endif

    MCNAPI void set(::std::string const& headerName, ::std::string const& headerValue);

#if !defined(LL_PLAT_S)
    MCNAPI void setNoSafetyChecks(::std::string const& headerName, ::std::string const& headerValue);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace Bedrock::Http
