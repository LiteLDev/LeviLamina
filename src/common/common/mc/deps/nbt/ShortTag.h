#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nbt/Tag.h"
#include "mc/platform/Result.h"

class ShortTag : public ::Tag {
public:
    short data;

    template <std::integral T>
    constexpr ShortTag& operator=(T value) noexcept {
        data = (short)value;
        return *this;
    }

    template <std::integral T>
    [[nodiscard]] constexpr operator T() const noexcept {
        return (T)data;
    }

    template <std::integral T>
    [[nodiscard]] constexpr explicit ShortTag(T value = 0) noexcept : data((short)value) {}

    [[nodiscard]] constexpr explicit ShortTag() noexcept : data(0) {}

    [[nodiscard]] ShortTag operator-() const noexcept { return ShortTag{(short)-data}; }

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void write(::IDataOutput& dos) const /*override*/;

    virtual ::Bedrock::Result<void> load(::IDataInput& dis) /*override*/;

    virtual ::Tag::Type getId() const /*override*/;

    virtual ::std::string toString() const /*override*/;

    virtual ::std::unique_ptr<::Tag> copy() const /*override*/;

    virtual bool equals(::Tag const& rhs) const /*override*/;

    virtual uint64 hash() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $write(::IDataOutput& dos) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Result<void> $load(::IDataInput& dis);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Tag::Type $getId() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string $toString() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::Tag> $copy() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $equals(::Tag const& rhs) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) uint64 $hash() const;


    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
namespace ll::inline literals::inline nbt_literals {
[[nodiscard]] inline ShortTag operator""_s(ullong num) noexcept { return ShortTag{(short)num}; }
} // namespace ll::inline literals::inline nbt_literals
