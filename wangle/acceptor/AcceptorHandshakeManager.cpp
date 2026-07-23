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

#include <wangle/acceptor/Acceptor.h>
#include <wangle/acceptor/AcceptorHandshakeManager.h>
#include <wangle/util/Logging.h>

namespace wangle {

// helper to return a string of the given transport's client IP and port
std::string describeAddresses(const folly::AsyncTransport* transport) { __builtin_trap() /* STUB: not implemented */; }

void AcceptorHandshakeManager::start(
    folly::AsyncSSLSocket::UniquePtr sock) noexcept { __builtin_trap() /* STUB: not implemented */; }

void AcceptorHandshakeManager::connectionReady(
    folly::AsyncTransport::UniquePtr transport,
    std::string nextProtocol,
    SecureTransportType secureTransportType,
    folly::Optional<SSLErrorEnum> sslErr) noexcept { __builtin_trap() /* STUB: not implemented */; }

void AcceptorHandshakeManager::connectionError(
    folly::AsyncTransport* transport,
    folly::exception_wrapper ex,
    folly::Optional<SSLErrorEnum> sslErr) noexcept { __builtin_trap() /* STUB: not implemented */; }

std::chrono::milliseconds AcceptorHandshakeManager::timeSinceAcceptMs() const { __builtin_trap() /* STUB: not implemented */; }

void AcceptorHandshakeManager::startHandshakeTimeout() { __builtin_trap() /* STUB: not implemented */; }

void AcceptorHandshakeManager::timeoutExpired() noexcept { __builtin_trap() /* STUB: not implemented */; }

void AcceptorHandshakeManager::handshakeAborted(SSLErrorEnum reason) { __builtin_trap() /* STUB: not implemented */; }

void AcceptorHandshakeManager::dropConnection(
    const std::string& /* errorMsg */) { __builtin_trap() /* STUB: not implemented */; }

} // namespace wangle
