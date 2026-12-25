#pragma once

#include <utility>

#include "ll/api/Expected.h"
#include "ll/api/base/Macro.h"
#include "ll/api/network/packet/Packet.h"
#include "ll/api/reflection/BorrowsText.h"
#include "ll/api/reflection/Deserialization.h"
#include "ll/api/reflection/Reflection.h"
#include "ll/api/reflection/Serialization.h"

#include "mc/deps/core/utility/BinaryStream.h"
#include "mc/deps/core/utility/ReadOnlyBinaryStream.h"
#include "mc/deps/nbt/CompoundTag.h"
#include "mc/deps/nbt/CompoundTagVariant.h"
#include "mc/platform/Result.h"

namespace ll::network {

namespace detail {
LLAPI void writePayload(::BinaryStream& stream, Expected<CompoundTagVariant> const& payload);
LLNDAPI ::Bedrock::Result<CompoundTagVariant> readPayload(::ReadOnlyBinaryStream& stream);
LLNDAPI ::Bedrock::Result<void>               malformedPayload();
} // namespace detail

template <class Derived, reflection::Reflectable Payload>
class PayloadPacket : public PacketBase<Derived> {
    static_assert(
        !reflection::borrows_text_v<Payload, CompoundTagVariant>,
        "a payload outlives the packet it is read from, so it holds its text as std::string, not std::string_view"
    );

public:
    Payload payload{};

    PayloadPacket() = default;

    explicit PayloadPacket(Payload value) : payload(std::move(value)) {}

    void write(::BinaryStream& stream) const override {
        detail::writePayload(stream, reflection::serialize<CompoundTagVariant>(payload));
    }

    [[nodiscard]] ::Bedrock::Result<void> read(::ReadOnlyBinaryStream& stream) override {
        auto tag = detail::readPayload(stream);
        if (!tag) {
            return nonstd::make_unexpected(tag.error());
        }
        if (!reflection::deserialize(payload, *std::move(tag))) {
            return detail::malformedPayload();
        }
        return {};
    }
};

} // namespace ll::network
