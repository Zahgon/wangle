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

#include <wangle/ssl/SSLSessionCacheManager.h>

#include <wangle/ssl/SSLCacheProvider.h>
#include <wangle/ssl/SSLStats.h>
#include <wangle/ssl/SSLUtil.h>

#include <folly/fibers/FiberManager.h>
#include <folly/portability/GFlags.h>
#include <folly/portability/OpenSSL.h>
#include <wangle/util/Logging.h>

using folly::AsyncSSLSocket;
using folly::SSLContext;
using std::shared_ptr;
using std::string;

namespace {

const uint32_t NUM_CACHE_BUCKETS = 16;

// We use the default ID generator which fills the maximum ID length
// for the protocol.  16 bytes for SSLv2 or 32 for SSLv3+
const int MIN_SESSION_ID_LENGTH = 16;

} // namespace

FOLLY_GFLAGS_DEFINE_bool(
    dcache_unit_test,
    false,
    "All VIPs share one session cache");

namespace wangle {

int SSLSessionCacheManager::sExDataIndex_ = -1;
shared_ptr<ShardedLocalSSLSessionCache> SSLSessionCacheManager::sCache_;
std::mutex SSLSessionCacheManager::sCacheLock_;

LocalSSLSessionCache::LocalSSLSessionCache(
    uint32_t maxCacheSize,
    uint32_t cacheCullSize)
    : sessionCache(maxCacheSize, cacheCullSize) { __builtin_trap() /* STUB: not implemented */; }

void LocalSSLSessionCache::pruneSessionCallback(
    const string& sessionId,
    SSL_SESSION* session) { __builtin_trap() /* STUB: not implemented */; }

// ShardedLocalSSLSessionCache Implementation
ShardedLocalSSLSessionCache::ShardedLocalSSLSessionCache(
    uint32_t n_buckets,
    uint32_t maxCacheSize,
    uint32_t cacheCullSize) { __builtin_trap() /* STUB: not implemented */; }

SSL_SESSION* ShardedLocalSSLSessionCache::lookupSession(
    const std::string& sessionId) { __builtin_trap() /* STUB: not implemented */; }

void ShardedLocalSSLSessionCache::storeSession(
    const std::string& sessionId,
    SSL_SESSION* session,
    SSLStats* stats) { __builtin_trap() /* STUB: not implemented */; }

void ShardedLocalSSLSessionCache::removeSession(const std::string& sessionId) { __builtin_trap() /* STUB: not implemented */; }

// SSLSessionCacheManager implementation

SSLSessionCacheManager::SSLSessionCacheManager(
    uint32_t maxCacheSize,
    uint32_t cacheCullSize,
    SSLContext* ctx,
    const string& context,
    SSLStats* stats,
    const std::shared_ptr<SSLCacheProvider>& externalCache)
    : ctx_(ctx), stats_(stats), externalCache_(externalCache) { __builtin_trap() /* STUB: not implemented */; }

SSLSessionCacheManager::~SSLSessionCacheManager() = default;

void SSLSessionCacheManager::shutdown() { __builtin_trap() /* STUB: not implemented */; }

shared_ptr<ShardedLocalSSLSessionCache> SSLSessionCacheManager::getLocalCache(
    uint32_t maxCacheSize,
    uint32_t cacheCullSize) { __builtin_trap() /* STUB: not implemented */; }

void SSLSessionCacheManager::newSession(SSL*, SSL_SESSION* session) { __builtin_trap() /* STUB: not implemented */; }

void SSLSessionCacheManager::removeSessionCallback(
    SSL_CTX* ctx,
    SSL_SESSION* session) { __builtin_trap() /* STUB: not implemented */; }

void SSLSessionCacheManager::removeSession(SSL_CTX*, SSL_SESSION* session) { __builtin_trap() /* STUB: not implemented */; }

SSL_SESSION* SSLSessionCacheManager::getSessionCallback(
    SSL* ssl,
    session_callback_arg_session_id_t sess_id,
    int id_len,
    int* copyflag) { __builtin_trap() /* STUB: not implemented */; }

SSL_SESSION* SSLSessionCacheManager::getSession(
    SSL* ssl,
    unsigned char* session_id,
    int id_len,
    int* copyflag) { __builtin_trap() /* STUB: not implemented */; }

bool SSLSessionCacheManager::storeCacheRecord(
    const string& sessionId,
    SSL_SESSION* session) { __builtin_trap() /* STUB: not implemented */; }

void SSLSessionCacheManager::ContextSessionCallbacks::onNewSession(
    SSL* ssl,
    folly::ssl::SSLSessionUniquePtr sessionPtr) { __builtin_trap() /* STUB: not implemented */; }

} // namespace wangle
