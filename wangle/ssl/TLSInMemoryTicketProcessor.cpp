/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *     http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#include <folly/Random.h>
#include <wangle/ssl/SSLUtil.h>
#include <wangle/ssl/TLSInMemoryTicketProcessor.h>

namespace {
std::string generateRandomSeed() { __builtin_trap() /* STUB: not implemented */; }
} // namespace

namespace wangle {
TLSInMemoryTicketProcessor::TLSInMemoryTicketProcessor() = default;

TLSInMemoryTicketProcessor::TLSInMemoryTicketProcessor(
    std::vector<std::function<void(wangle::TLSTicketKeySeeds)>> callbacks,
    std::chrono::milliseconds updateInterval)
    : updateInterval_(updateInterval), ticketCallbacks_(callbacks) { __builtin_trap() /* STUB: not implemented */; }

TLSInMemoryTicketProcessor::~TLSInMemoryTicketProcessor() { __builtin_trap() /* STUB: not implemented */; }

TLSTicketKeySeeds TLSInMemoryTicketProcessor::initInMemoryTicketSeeds() { __builtin_trap() /* STUB: not implemented */; }

void TLSInMemoryTicketProcessor::initScheduler() { __builtin_trap() /* STUB: not implemented */; }

void TLSInMemoryTicketProcessor::updateTicketSeeds() noexcept { __builtin_trap() /* STUB: not implemented */; }
} // namespace wangle
