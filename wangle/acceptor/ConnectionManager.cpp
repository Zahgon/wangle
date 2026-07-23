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

#include <wangle/acceptor/ConnectionManager.h>

#include <folly/ConstexprMath.h>
#include <folly/io/async/EventBase.h>
#include <wangle/acceptor/ManagedConnection.h>
#include <wangle/util/Logging.h>
#include <chrono>

using std::chrono::milliseconds;

namespace wangle {

ConnectionManager::ConnectionManager(
    folly::EventBase* eventBase,
    milliseconds idleTimeout,
    Callback* callback)
    : callback_(callback),
      eventBase_(eventBase),
      drainIterator_(conns_.end()),
      idleIterator_(conns_.end()),
      drainHelper_(*this),
      idleTimeout_(idleTimeout),
      connectionAgeTimeout_(std::chrono::milliseconds(0)),
      idleConnEarlyDropThreshold_(idleTimeout / 2) { __builtin_trap() /* STUB: not implemented */; }

ConnectionManager::ConnectionManager(
    folly::EventBase* eventBase,
    milliseconds idleTimeout,
    milliseconds connAgeTimeout,
    Callback* callback,
    bool detachOnConnectionAgeTimeout)
    : callback_(callback),
      eventBase_(eventBase),
      drainIterator_(conns_.end()),
      idleIterator_(conns_.end()),
      drainHelper_(*this),
      idleTimeout_(idleTimeout),
      connectionAgeTimeout_(connAgeTimeout),
      idleConnEarlyDropThreshold_(idleTimeout / 2),
      detachOnConnectionAgeTimeout_(detachOnConnectionAgeTimeout) { __builtin_trap() /* STUB: not implemented */; }

void ConnectionManager::addConnection(
    ManagedConnection* connection,
    bool idleTimeout,
    bool connectionAgeTimeout) { __builtin_trap() /* STUB: not implemented */; }

void ConnectionManager::scheduleTimeout(
    ConnectionAgeTimeout* connection,
    std::chrono::milliseconds timeout) { __builtin_trap() /* STUB: not implemented */; }

void ConnectionManager::scheduleTimeout(
    ManagedConnection* const connection,
    std::chrono::milliseconds timeout) { __builtin_trap() /* STUB: not implemented */; }

void ConnectionManager::scheduleTimeoutRaw(
    ManagedConnection* const connection,
    std::chrono::milliseconds timeout) { __builtin_trap() /* STUB: not implemented */; }

void ConnectionManager::scheduleTimeout(
    folly::HHWheelTimer::Callback* callback,
    std::chrono::milliseconds timeout) { __builtin_trap() /* STUB: not implemented */; }

void ConnectionManager::removeConnection(ManagedConnection* connection) { __builtin_trap() /* STUB: not implemented */; }

size_t ConnectionManager::getNumActiveConnections() const { __builtin_trap() /* STUB: not implemented */; }

size_t ConnectionManager::getNumIdleConnections() const { __builtin_trap() /* STUB: not implemented */; }

size_t ConnectionManager::getNumConnections() const { __builtin_trap() /* STUB: not implemented */; }

void ConnectionManager::initiateGracefulShutdown(
    std::chrono::milliseconds idleGrace) { __builtin_trap() /* STUB: not implemented */; }

void ConnectionManager::drainConnections(
    double pct,
    std::chrono::milliseconds idleGrace) { __builtin_trap() /* STUB: not implemented */; }

void ConnectionManager::DrainHelper::startDrainPartial(
    double pct,
    std::chrono::milliseconds idleGrace) { __builtin_trap() /* STUB: not implemented */; }

void ConnectionManager::DrainHelper::startDrainAll(
    std::chrono::milliseconds idleGrace) { __builtin_trap() /* STUB: not implemented */; }

void ConnectionManager::DrainHelper::startDrain(
    std::chrono::milliseconds idleGrace) { __builtin_trap() /* STUB: not implemented */; }

void ConnectionManager::DrainHelper::drainConnections() { __builtin_trap() /* STUB: not implemented */; }

void ConnectionManager::DrainHelper::idleGracefulTimeoutExpired() { __builtin_trap() /* STUB: not implemented */; }

void ConnectionManager::stopDrainingForShutdown() { __builtin_trap() /* STUB: not implemented */; }

void ConnectionManager::dropAllConnections() { __builtin_trap() /* STUB: not implemented */; }

void ConnectionManager::dropConnections(size_t numToDrop) { __builtin_trap() /* STUB: not implemented */; }

void ConnectionManager::dropConnections(
    double pct,
    std::chrono::milliseconds dropDuration,
    std::chrono::milliseconds roundInterval) { __builtin_trap() /* STUB: not implemented */; }

void ConnectionManager::dropToRetainFraction(
    double retainFrac,
    std::chrono::milliseconds dropDuration,
    std::chrono::milliseconds roundInterval) { __builtin_trap() /* STUB: not implemented */; }

void ConnectionManager::dropConnectionsRound(
    const size_t targetConnsNum,
    std::chrono::milliseconds timeRemaining,
    const std::chrono::milliseconds roundInterval) { __builtin_trap() /* STUB: not implemented */; }

void ConnectionManager::dropConnection(folly::SocketAddress& peerAddress) { __builtin_trap() /* STUB: not implemented */; }

void ConnectionManager::dropEstablishedConnections(
    double pct,
    const std::function<bool(ManagedConnection*)>& filter) { __builtin_trap() /* STUB: not implemented */; }

void ConnectionManager::reportActivity(ManagedConnection& conn) { __builtin_trap() /* STUB: not implemented */; }

void ConnectionManager::onActivated(ManagedConnection& conn) { __builtin_trap() /* STUB: not implemented */; }

void ConnectionManager::onDeactivated(ManagedConnection& conn) { __builtin_trap() /* STUB: not implemented */; }

/**
 * Note that the idle ones are organized in the decreasing idle time order
 */
size_t ConnectionManager::dropIdleConnections(size_t num) { __builtin_trap() /* STUB: not implemented */; }

size_t ConnectionManager::dropIdleConnectionsBasedOnTimeout(
    std::chrono::milliseconds targetIdleTimeMs,
    const std::function<void(size_t)>& droppedConnectionsCB) { __builtin_trap() /* STUB: not implemented */; }

} // namespace wangle
