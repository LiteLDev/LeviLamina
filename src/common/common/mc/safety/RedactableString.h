#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
// clang-format on

namespace Bedrock::Safety {

class RedactableString {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                  mUnredactedString;
    ::std::optional<::std::string> mRedactedString;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RedactableString();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) RedactableString(::Bedrock::Safety::RedactableString const&);

#if defined(LL_PLAT_A)
    MCNAPI RedactableString(::Bedrock::Safety::RedactableString&&);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit RedactableString(::std::string const& unredactedString);

#if defined(LL_PLAT_A)
    MCNAPI RedactableString(::std::string&& unredactedString, ::std::optional<::std::string>&& redactedString);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~RedactableString();

#if defined(LL_PLAT_A)
    MCNAPI void append(::Bedrock::Safety::RedactableString const& rhs);

    MCNAPI void append(::std::string rhs);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void clear();
#endif

    MCNAPI ::Bedrock::Result<void> erase(uint64 offset, uint64 count);

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& get(bool redact) const;

    MCNAPI ::std::optional<::std::string>&& getRedacted() &&;

    MCNAPI ::std::optional<::std::string> const& getRedacted() const&;

    MCNAPI bool const hasRedacted() const;

    MCNAPI ::Bedrock::Safety::RedactableString operator+(::std::string const& str) const;
#endif

    MCNAPI void operator+=(::Bedrock::Safety::RedactableString const& rhs);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Safety::RedactableString& operator+=(::std::string const& unredactedSuffix);

    MCNAPI ::Bedrock::Safety::RedactableString& operator=(char const* unredactedCString);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Bedrock::Safety::RedactableString&
    operator=(::Bedrock::Safety::RedactableString const&);

#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::Safety::RedactableString& operator=(::Bedrock::Safety::RedactableString&&);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Safety::RedactableString& operator=(::std::string&& unredactedString);

    MCNAPI bool operator==(::Bedrock::Safety::RedactableString const& rhs) const;

    MCNAPI void set(::std::string const& unredactedString);

    MCNAPI void set(::std::string&& unredactedString);

#if defined(LL_PLAT_A)
    MCNAPI void setRedacted(::std::optional<::std::string>&& redactedString);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RedactableString() = default;

    RedactableString(::Bedrock::Safety::RedactableString&&) = default;

    RedactableString(::std::string&& unredactedString, ::std::optional<::std::string>&& redactedString);
#endif

#if defined(LL_PLAT_S)
    ::Bedrock::Safety::RedactableString& operator=(::Bedrock::Safety::RedactableString&&) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::Bedrock::Safety::RedactableString const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Bedrock::Safety::RedactableString&&);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::std::string const& unredactedString);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string&& unredactedString, ::std::optional<::std::string>&& redactedString);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace Bedrock::Safety
