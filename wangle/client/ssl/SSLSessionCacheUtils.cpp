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

#include <wangle/client/ssl/SSLSessionCacheUtils.h>

#include <memory>

#include <folly/io/IOBuf.h>
#include <wangle/ssl/SSLUtil.h>
#include <wangle/util/Logging.h>

namespace wangle {

namespace {
static int32_t getSessionServiceIdentityIdx() { __builtin_trap() /* STUB: not implemented */; }

static int32_t getSessionPeerIdentitiesIdx() { __builtin_trap() /* STUB: not implemented */; }

static SSL_SESSION* fbStringToSession(const folly::fbstring& str) { __builtin_trap() /* STUB: not implemented */; }

// serialize and deserialize session data
static folly::Optional<folly::fbstring> sessionToFbString(
    SSL_SESSION* session) { __builtin_trap() /* STUB: not implemented */; }
} // namespace

bool setSessionServiceIdentity(SSL_SESSION* session, const std::string& str) { __builtin_trap() /* STUB: not implemented */; }

folly::Optional<std::string> getSessionServiceIdentity(SSL_SESSION* session) { __builtin_trap() /* STUB: not implemented */; }

folly::Optional<SSLSessionCacheData> getCacheDataForSession(SSL_SESSION* sess) { __builtin_trap() /* STUB: not implemented */; }

SSL_SESSION* getSessionFromCacheData(const SSLSessionCacheData& data) { __builtin_trap() /* STUB: not implemented */; }

SSL_SESSION* cloneSSLSession(SSL_SESSION* toClone) { __builtin_trap() /* STUB: not implemented */; }

bool setSessionPeerIdentities(SSL_SESSION* session, const std::string& str) { __builtin_trap() /* STUB: not implemented */; }

folly::Optional<std::string> getSessionPeerIdentities(SSL_SESSION* session) { __builtin_trap() /* STUB: not implemented */; }

} // namespace wangle
