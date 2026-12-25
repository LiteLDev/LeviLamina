#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ITickingSystem;
namespace Bedrock { template <typename T0> class typeid_t; }
struct ComponentInfo;
struct EntitySystemTickingMode;
struct ISystem;
struct SystemCategory;
struct SystemInfo;
struct SystemTiming;
struct TickingSystemId;
struct TickingSystemIterator;
// clang-format on

struct IEntitySystemsCollection {
public:
    // IEntitySystemsCollection inner types define
    using SystemIndex = uint;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IEntitySystemsCollection() = default;

#if !defined(LL_PLAT_A)
    virtual void registerTickingSystem(
        ::gsl::span<::Bedrock::typeid_t<::SystemCategory> const> categories,
        ::std::unique_ptr<::ITickingSystem>                      system,
        ::SystemInfo const&                                      info,
        ::EntitySystemTickingMode                                tickingMode
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual void registerTickingSystem(
        ::gsl::span<::Bedrock::typeid_t<::SystemCategory> const>,
        ::std::unique_ptr<::ITickingSystem>,
        ::SystemInfo const&,
        ::EntitySystemTickingMode
    ) = 0;
#endif

    virtual void registerSystem(::std::unique_ptr<::ISystem> system, ::SystemInfo const& info) = 0;

    virtual void foreachSystem(::std::function<void(::ISystem&)> const& callback) = 0;

    virtual void foreachTickingSystem(::TickingSystemIterator const& it) = 0;

    virtual void foreachSingleTickingSystem(::TickingSystemIterator const& it) = 0;

    virtual uint64 getLargestSystemIndex() const = 0;

    virtual ::SystemInfo const* getSystemInfoForTickingSystemId(::TickingSystemId id) const = 0;

    virtual ::ITickingSystem* getTickingSystemForTickingSystemId(::TickingSystemId id) const = 0;

    virtual ::ComponentInfo const* getComponentInfoForId(uint id) const = 0;

    virtual void foreachComponentInfo(::std::function<void(uint, ::ComponentInfo const&)> const& callback) const = 0;

#if !defined(LL_PLAT_A)
    virtual bool hasSingleTickCategory(::Bedrock::typeid_t<::SystemCategory> category) const = 0;
#endif

#if defined(LL_PLAT_A)
    virtual bool hasSingleTickCategory(::Bedrock::typeid_t<::SystemCategory> const category) const = 0;
#endif

    virtual ::std::vector<::SystemTiming> gatherSystemTimings() const = 0;

    virtual void initPerfHints() = 0;

    virtual bool _isValidIndex(uint index) const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool isValidTickingSystemId(::TickingSystemId id) const;
#endif
    // NOLINTEND
};
