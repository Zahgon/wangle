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

#include <wangle/acceptor/FizzConfigUtil.h>

#include <fmt/format.h>

#include <fizz/backend/openssl/certificate/CertUtils.h>
#include <fizz/protocol/DefaultCertificateVerifier.h>
#include <folly/String.h>
#include <wangle/util/Logging.h>

using fizz::DefaultCertificateVerifier;
using fizz::FizzUtil;
using fizz::ProtocolVersion;
using fizz::VerificationContext;
using fizz::openssl::CertUtils;
using fizz::server::ClientAuthMode;

namespace wangle {

bool FizzConfigUtil::addCertsToManager(
    const std::vector<SSLContextConfig>& configs,
    fizz::server::DefaultCertManager& manager,
    const std::shared_ptr<PasswordInFileFactory>& pwFactory,
    bool strictSSL) { __builtin_trap() /* STUB: not implemented */; }

std::unique_ptr<fizz::server::CertManager> FizzConfigUtil::createCertManager(
    const std::vector<SSLContextConfig>& sslContextConfigs,
    const std::shared_ptr<PasswordInFileFactory>& pwFactory,
    bool strictSSL) { __builtin_trap() /* STUB: not implemented */; }

std::shared_ptr<fizz::server::FizzServerContext>
FizzConfigUtil::createFizzContext(
    const std::vector<SSLContextConfig>& sslContextConfigs,
    const FizzConfig& fizzConfig,
    bool strictSSL) { __builtin_trap() /* STUB: not implemented */; }

} // namespace wangle
