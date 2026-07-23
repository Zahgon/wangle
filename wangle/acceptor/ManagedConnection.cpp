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

#include <wangle/acceptor/ManagedConnection.h>

#include <wangle/acceptor/ConnectionManager.h>

namespace wangle {

ManagedConnection::ManagedConnection()
    : connectionManager_(nullptr),
      connectionAgeTimeout_{*this},
      creationTime_{std::chrono::steady_clock::now()} { __builtin_trap() /* STUB: not implemented */; }

ManagedConnection::~ManagedConnection() { __builtin_trap() /* STUB: not implemented */; }

void ManagedConnection::resetTimeout() { __builtin_trap() /* STUB: not implemented */; }

void ManagedConnection::resetTimeoutTo(std::chrono::milliseconds timeout) { __builtin_trap() /* STUB: not implemented */; }

void ManagedConnection::scheduleTimeout(
    folly::HHWheelTimer::Callback* callback,
    std::chrono::milliseconds timeout) { __builtin_trap() /* STUB: not implemented */; }

void ManagedConnection::reportActivity() { __builtin_trap() /* STUB: not implemented */; }

folly::Optional<std::chrono::milliseconds>
ManagedConnection::getLastActivityElapsedTime() const { __builtin_trap() /* STUB: not implemented */; }

void ConnectionAgeTimeout::timeoutExpired() noexcept { __builtin_trap() /* STUB: not implemented */; }

void ManagedConnection::onConnectionAgeTimeout() { __builtin_trap() /* STUB: not implemented */; }

////////////////////// Globals /////////////////////

std::ostream& operator<<(std::ostream& os, const ManagedConnection& conn) { __builtin_trap() /* STUB: not implemented */; }

} // namespace wangle
