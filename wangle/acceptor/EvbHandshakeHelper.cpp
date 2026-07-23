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

#include <wangle/acceptor/EvbHandshakeHelper.h>
#include <wangle/util/Logging.h>

namespace wangle {

void EvbHandshakeHelper::start(
    folly::AsyncSSLSocket::UniquePtr sock,
    AcceptorHandshakeHelper::Callback* callback) noexcept { __builtin_trap() /* STUB: not implemented */; }

void EvbHandshakeHelper::dropConnection(SSLErrorEnum reason) { __builtin_trap() /* STUB: not implemented */; }

void EvbHandshakeHelper::connectionReady(
    folly::AsyncTransport::UniquePtr transport,
    std::string nextProtocol,
    SecureTransportType secureTransportType,
    folly::Optional<SSLErrorEnum> sslErr) noexcept { __builtin_trap() /* STUB: not implemented */; }

void EvbHandshakeHelper::connectionError(
    folly::AsyncTransport* transport,
    folly::exception_wrapper ex,
    folly::Optional<SSLErrorEnum> sslErr) noexcept { __builtin_trap() /* STUB: not implemented */; }

std::pair<bool, EvbHandshakeHelper::HandshakeState>
EvbHandshakeHelper::tryTransition(
    HandshakeState expected,
    HandshakeState next) { __builtin_trap() /* STUB: not implemented */; }

EvbHandshakeHelper::~EvbHandshakeHelper() { __builtin_trap() /* STUB: not implemented */; }
} // namespace wangle
