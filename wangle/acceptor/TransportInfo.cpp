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

#include <wangle/acceptor/TransportInfo.h>

#include <folly/String.h>
#include <folly/io/async/AsyncSocket.h>
#include <folly/portability/Sockets.h>
#include <wangle/util/Logging.h>

using std::chrono::microseconds;

namespace wangle {

bool TransportInfo::initWithSocket(const folly::AsyncSocket* sock) { __builtin_trap() /* STUB: not implemented */; }

#if defined(__linux__) || defined(__FreeBSD__)
bool TransportInfo::readTcpCongestionControl(const folly::AsyncSocket* sock) { __builtin_trap() /* STUB: not implemented */; }

bool TransportInfo::readMaxPacingRate(const folly::AsyncSocket* sock) { __builtin_trap() /* STUB: not implemented */; }
#endif // defined(__linux__) || defined(__FreeBSD__)

int64_t TransportInfo::readRTT(const folly::AsyncSocket* sock) { __builtin_trap() /* STUB: not implemented */; }

#ifdef __APPLE__
#define TCP_INFO TCP_CONNECTION_INFO
#endif

#if defined(__linux__) || defined(__FreeBSD__) || defined(__APPLE__)
bool TransportInfo::readTcpInfo(
    tcp_info* tcpinfo,
    const folly::AsyncSocket* sock) { __builtin_trap() /* STUB: not implemented */; }
#endif

} // namespace wangle
