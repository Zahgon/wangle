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

#include <wangle/ssl/TLSCredProcessor.h>

#include <folly/FileUtil.h>
#include <folly/Memory.h>
#include <folly/json/dynamic.h>
#include <folly/json/json.h>
#include <wangle/ssl/SSLUtil.h>
#include <wangle/util/Logging.h>

using namespace folly;

namespace {

constexpr std::chrono::milliseconds kCredentialPollInterval =
    std::chrono::duration_cast<std::chrono::milliseconds>(
        std::chrono::seconds(10));

void insertSeeds(
    const folly::dynamic& keyConfig,
    std::vector<std::string>& seedList) { __builtin_trap() /* STUB: not implemented */; }
} // namespace

namespace wangle {

TLSCredProcessor::TLSCredProcessor()
    : poller_(std::make_unique<FilePoller>(kCredentialPollInterval)) { __builtin_trap() /* STUB: not implemented */; }

TLSCredProcessor::TLSCredProcessor(std::chrono::milliseconds pollInterval)
    : poller_(std::make_unique<FilePoller>(pollInterval)) { __builtin_trap() /* STUB: not implemented */; }

void TLSCredProcessor::stop() { __builtin_trap() /* STUB: not implemented */; }

TLSCredProcessor::~TLSCredProcessor() { __builtin_trap() /* STUB: not implemented */; }

void TLSCredProcessor::setPollInterval(std::chrono::milliseconds pollInterval) { __builtin_trap() /* STUB: not implemented */; }

void TLSCredProcessor::addTicketCallback(
    std::function<void(TLSTicketKeySeeds)> callback) { __builtin_trap() /* STUB: not implemented */; }

void TLSCredProcessor::addCertCallback(std::function<void()> callback) { __builtin_trap() /* STUB: not implemented */; }

void TLSCredProcessor::setTicketPathToWatch(
    const std::string& ticketFile,
    const folly::Optional<std::string>& password) { __builtin_trap() /* STUB: not implemented */; }

void TLSCredProcessor::setCertPathsToWatch(std::set<std::string> certFiles) { __builtin_trap() /* STUB: not implemented */; }

void TLSCredProcessor::ticketFileUpdated(
    const std::string& ticketFile,
    const folly::Optional<std::string>& password) noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLSCredProcessor::certFileUpdated() noexcept { __builtin_trap() /* STUB: not implemented */; }

/* static */ Optional<TLSTicketKeySeeds> TLSCredProcessor::processTLSTickets(
    const std::string& fileName,
    const folly::Optional<std::string>& password) { __builtin_trap() /* STUB: not implemented */; }

} // namespace wangle
