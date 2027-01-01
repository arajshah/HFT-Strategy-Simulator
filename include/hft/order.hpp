// Order: a single limit order resting in or entering the book.
//
// Price is stored in integer ticks and quantity is the remaining amount;
// side distinguishes bids from asks.
// Orders match in price-time priority, FIFO within a price level.
// Each order carries a 64-bit unsigned identifier.
// Both price and quantity use signed 64-bit integers.
// A default-constructed order is a buy with zero price and quantity.

#pragma once

#include <cstdint>

namespace hft {

enum class Side : uint8_t { Buy = 0, Sell = 1 };

struct Order {
  using OrderId = std::uint64_t;

  OrderId id{};
  Side side{Side::Buy};
  std::int64_t price_ticks{};   // integer price (e.g., cents or ticks)
  std::int64_t qty{};           // remaining quantity
};

}  // namespace hft
