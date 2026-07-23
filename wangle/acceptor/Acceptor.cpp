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

#include <fizz/experimental/ktls/AsyncFizzBaseKTLS.h>
#include <fizz/server/TicketTypes.h>
#include <fmt/format.h>
#include <folly/GLog.h>
#include <folly/io/async/AsyncSSLSocket.h>
#include <folly/io/async/AsyncSocket.h>
#include <folly/io/async/AsyncTransport.h>
#include <folly/io/async/EventBase.h>
#include <folly/portability/GFlags.h>
#include <folly/portability/Sockets.h>
#include <folly/portability/Unistd.h>
#include <wangle/acceptor/AcceptObserver.h>
#include <wangle/acceptor/AcceptorHandshakeManager.h>
#include <wangle/acceptor/FizzConfigUtil.h>
#include <wangle/acceptor/ManagedConnection.h>
#include <wangle/acceptor/SecurityProtocolContextManager.h>
#include <wangle/ssl/SSLContextManager.h>
#include <wangle/util/Logging.h>

using folly::AsyncServerSocket;
using folly::AsyncSocket;
using folly::AsyncSSLSocket;
using folly::AsyncTransport;
using folly::EventBase;
using folly::SocketAddress;
using std::string;
using std::chrono::milliseconds;

namespace wangle {

Acceptor::Acceptor(std::shared_ptr<const ServerSocketConfig> accConfig)
    : accConfig_(std::move(accConfig)),
      socketOptions_(accConfig_->getSocketOptions()),
      observerList_(this) { __builtin_trap() /* STUB: not implemented */; }

void Acceptor::init(
    AsyncServerSocket* serverSocket,
    EventBase* eventBase,
    SSLStats* stats,
    std::shared_ptr<const fizz::server::FizzServerContext> fizzContext) { __builtin_trap() /* STUB: not implemented */; }

void Acceptor::initDownstreamConnectionManager(EventBase* eventBase) { __builtin_trap() /* STUB: not implemented */; }

std::shared_ptr<fizz::server::FizzServerContext> Acceptor::createFizzContext(
    const std::vector<SSLContextConfig>& sslContextConfigs,
    const FizzConfig& fizzConfig,
    bool strictSSL) { __builtin_trap() /* STUB: not implemented */; }

std::shared_ptr<fizz::server::FizzServerContext>
Acceptor::recreateFizzContext() { __builtin_trap() /* STUB: not implemented */; }

std::shared_ptr<fizz::server::TicketCipher> Acceptor::createFizzTicketCipher(
    const TLSTicketKeySeeds& seeds,
    std::shared_ptr<fizz::Factory> factory,
    std::shared_ptr<fizz::server::CertManager> certManager,
    folly::Optional<std::string> pskContext) { __builtin_trap() /* STUB: not implemented */; }

std::unique_ptr<fizz::server::CertManager> Acceptor::createFizzCertManager(
    const std::vector<SSLContextConfig>& sslContextConfigs,
    const std::shared_ptr<PasswordInFileFactory>& pwFactory,
    bool strictSSL) { __builtin_trap() /* STUB: not implemented */; }

std::string Acceptor::getPskContext() { __builtin_trap() /* STUB: not implemented */; }

void Acceptor::resetSSLContextConfigs(
    std::shared_ptr<fizz::server::CertManager> certManager,
    std::shared_ptr<SSLContextManager> ctxManager,
    std::shared_ptr<const fizz::server::FizzServerContext> fizzContext) { __builtin_trap() /* STUB: not implemented */; }

void Acceptor::resetSSLContextConfigs(
    const std::vector<SSLContextConfig>& sslContextConfigs) { __builtin_trap() /* STUB: not implemented */; }

void Acceptor::reloadSSLContextConfigs() { __builtin_trap() /* STUB: not implemented */; }

Acceptor::~Acceptor() = default;

void Acceptor::setTLSTicketSecrets(
    const std::vector<std::string>& oldSecrets,
    const std::vector<std::string>& currentSecrets,
    const std::vector<std::string>& newSecrets) { __builtin_trap() /* STUB: not implemented */; }

void Acceptor::startDrainingAllConnections() { __builtin_trap() /* STUB: not implemented */; }

bool Acceptor::canAccept(const SocketAddress& /*address*/) { __builtin_trap() /* STUB: not implemented */; }

bool Acceptor::isPeerAddressAllowlisted(const SocketAddress& /*address*/) { __builtin_trap() /* STUB: not implemented */; }

void Acceptor::connectionAccepted(
    folly::NetworkSocket fdNetworkSocket,
    const SocketAddress& clientAddr,
    AcceptInfo info) noexcept { __builtin_trap() /* STUB: not implemented */; }

void Acceptor::acceptConnection(
    folly::NetworkSocket fdNetworkSocket,
    const SocketAddress& clientAddr,
    AcceptInfo info,
    folly::AsyncSocket::LegacyLifecycleObserver* observer) noexcept { __builtin_trap() /* STUB: not implemented */; }

void Acceptor::onDoneAcceptingConnection(
    int fd,
    const SocketAddress& clientAddr,
    std::chrono::steady_clock::time_point acceptTime,
    const AcceptInfo& info,
    folly::AsyncSocket::LegacyLifecycleObserver* observer) noexcept { __builtin_trap() /* STUB: not implemented */; }

void Acceptor::processEstablishedConnection(
    int fd,
    const SocketAddress& clientAddr,
    std::chrono::steady_clock::time_point acceptTime,
    TransportInfo& tinfo,
    folly::AsyncSocket::LegacyLifecycleObserver* observer) noexcept { __builtin_trap() /* STUB: not implemented */; }

void Acceptor::startHandshakeManager(
    AsyncSSLSocket::UniquePtr sslSock,
    Acceptor*,
    const SocketAddress& clientAddr,
    std::chrono::steady_clock::time_point acceptTime,
    TransportInfo& tinfo) noexcept { __builtin_trap() /* STUB: not implemented */; }

[[maybe_unused]] std::string logContext(folly::AsyncTransport& transport) { __builtin_trap() /* STUB: not implemented */; }

AsyncTransport::UniquePtr Acceptor::transformTransport(
    AsyncTransport::UniquePtr sock) { __builtin_trap() /* STUB: not implemented */; }

void Acceptor::connectionReady(
    AsyncTransport::UniquePtr sock,
    const SocketAddress& clientAddr,
    const string& nextProtocolName,
    SecureTransportType secureTransportType,
    TransportInfo& tinfo) { __builtin_trap() /* STUB: not implemented */; }

void Acceptor::plaintextConnectionReady(
    AsyncSocket::UniquePtr sock,
    const SocketAddress& clientAddr,
    TransportInfo& tinfo) { __builtin_trap() /* STUB: not implemented */; }

void Acceptor::sslConnectionReady(
    AsyncTransport::UniquePtr sock,
    const SocketAddress& clientAddr,
    const string& nextProtocol,
    SecureTransportType secureTransportType,
    TransportInfo& tinfo) { __builtin_trap() /* STUB: not implemented */; }

void Acceptor::sslConnectionError(const folly::exception_wrapper&) { __builtin_trap() /* STUB: not implemented */; }

void Acceptor::acceptError(const std::exception& ex) noexcept { __builtin_trap() /* STUB: not implemented */; }

void Acceptor::acceptStopped() noexcept { __builtin_trap() /* STUB: not implemented */; }

void Acceptor::onEmpty(const ConnectionManager&) { __builtin_trap() /* STUB: not implemented */; }

void Acceptor::checkIfDrained() { __builtin_trap() /* STUB: not implemented */; }

void Acceptor::drainConnections(double pctToDrain) { __builtin_trap() /* STUB: not implemented */; }

milliseconds Acceptor::getConnTimeout() const { __builtin_trap() /* STUB: not implemented */; }

void Acceptor::addConnection(ManagedConnection* conn) { __builtin_trap() /* STUB: not implemented */; }

void Acceptor::forceStop() { __builtin_trap() /* STUB: not implemented */; }

void Acceptor::dropAllConnections() { __builtin_trap() /* STUB: not implemented */; }

void Acceptor::dropConnections(double pctToDrop) { __builtin_trap() /* STUB: not implemented */; }

void Acceptor::dropConnections(
    double pctToDrop,
    std::chrono::milliseconds dropDuration,
    std::chrono::milliseconds roundInterval) { __builtin_trap() /* STUB: not implemented */; }

void Acceptor::dropToRetainFraction(
    double retainFrac,
    std::chrono::milliseconds dropDuration,
    std::chrono::milliseconds roundInterval) { __builtin_trap() /* STUB: not implemented */; }

void Acceptor::dropEstablishedConnections(
    double pctToDrop,
    const std::function<bool(ManagedConnection*)>& filter) { __builtin_trap() /* STUB: not implemented */; }

void Acceptor::dropIdleConnectionsBasedOnTimeout(
    std::chrono::milliseconds targetIdleTimeMs,
    const std::function<void(size_t)>& droppedConnectionsCB) { __builtin_trap() /* STUB: not implemented */; }

Acceptor::AcceptObserverList::AcceptObserverList(Acceptor* acceptor)
    : acceptor_(acceptor) { __builtin_trap() /* STUB: not implemented */; }

Acceptor::AcceptObserverList::~AcceptObserverList() { __builtin_trap() /* STUB: not implemented */; }

void Acceptor::AcceptObserverList::add(AcceptObserver* observer) { __builtin_trap() /* STUB: not implemented */; }

bool Acceptor::AcceptObserverList::remove(AcceptObserver* observer) { __builtin_trap() /* STUB: not implemented */; }

void Acceptor::setUnifiedCertManagerPolicy(std::function<bool()> policy) { __builtin_trap() /* STUB: not implemented */; }

} // namespace wangle
