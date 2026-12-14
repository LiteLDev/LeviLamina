#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/config/IScreenCapabilities.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0> class typeid_t; }
struct ActiveDirectoryScreenCapabilities;
struct CodeScreenCapabilities;
struct DefaultScreenCapabilities;
struct EduServersScreenCapabilities;
struct EduWorldsScreenCapabilities;
struct HudScreenCapabilities;
struct LibraryScreenCapabilities;
struct PauseScreenCapabilities;
struct SettingsScreenCapabilities;
struct StartScreenCapabilities;
// clang-format on

template <typename T0>
class TypedScreenCapabilities {};

template <>
class TypedScreenCapabilities<::ActiveDirectoryScreenCapabilities> : public ::IScreenCapabilities {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isOfType(::Bedrock::typeid_t<::IScreenCapabilities> type) const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isOfType(::Bedrock::typeid_t<::IScreenCapabilities> type) const;
    // NOLINTEND
};

template <>
class TypedScreenCapabilities<::CodeScreenCapabilities> : public ::IScreenCapabilities {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isOfType(::Bedrock::typeid_t<::IScreenCapabilities> type) const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isOfType(::Bedrock::typeid_t<::IScreenCapabilities> type) const;
    // NOLINTEND
};

template <>
class TypedScreenCapabilities<::DefaultScreenCapabilities> : public ::IScreenCapabilities {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isOfType(::Bedrock::typeid_t<::IScreenCapabilities> type) const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isOfType(::Bedrock::typeid_t<::IScreenCapabilities> type) const;
    // NOLINTEND
};

template <>
class TypedScreenCapabilities<::EduServersScreenCapabilities> : public ::IScreenCapabilities {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isOfType(::Bedrock::typeid_t<::IScreenCapabilities> type) const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isOfType(::Bedrock::typeid_t<::IScreenCapabilities> type) const;
    // NOLINTEND
};

template <>
class TypedScreenCapabilities<::EduWorldsScreenCapabilities> : public ::IScreenCapabilities {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isOfType(::Bedrock::typeid_t<::IScreenCapabilities> type) const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isOfType(::Bedrock::typeid_t<::IScreenCapabilities> type) const;
    // NOLINTEND
};

template <>
class TypedScreenCapabilities<::HudScreenCapabilities> : public ::IScreenCapabilities {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isOfType(::Bedrock::typeid_t<::IScreenCapabilities> type) const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isOfType(::Bedrock::typeid_t<::IScreenCapabilities> type) const;
    // NOLINTEND
};

template <>
class TypedScreenCapabilities<::LibraryScreenCapabilities> : public ::IScreenCapabilities {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isOfType(::Bedrock::typeid_t<::IScreenCapabilities> type) const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isOfType(::Bedrock::typeid_t<::IScreenCapabilities> type) const;
    // NOLINTEND
};

template <>
class TypedScreenCapabilities<::PauseScreenCapabilities> : public ::IScreenCapabilities {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isOfType(::Bedrock::typeid_t<::IScreenCapabilities> type) const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isOfType(::Bedrock::typeid_t<::IScreenCapabilities> type) const;
    // NOLINTEND
};

template <>
class TypedScreenCapabilities<::SettingsScreenCapabilities> : public ::IScreenCapabilities {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isOfType(::Bedrock::typeid_t<::IScreenCapabilities> type) const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isOfType(::Bedrock::typeid_t<::IScreenCapabilities> type) const;
    // NOLINTEND
};

template <>
class TypedScreenCapabilities<::StartScreenCapabilities> : public ::IScreenCapabilities {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isOfType(::Bedrock::typeid_t<::IScreenCapabilities> type) const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isOfType(::Bedrock::typeid_t<::IScreenCapabilities> type) const;
    // NOLINTEND
};
