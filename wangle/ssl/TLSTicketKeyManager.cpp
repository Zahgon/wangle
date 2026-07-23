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

#include <wangle/ssl/TLSTicketKeyManager.h>

#include <folly/GLog.h>
#include <folly/Random.h>
#include <folly/String.h>
#include <folly/portability/OpenSSL.h>
#include <openssl/aes.h>
#include <wangle/ssl/SSLStats.h>
#include <wangle/ssl/SSLUtil.h>
#include <wangle/ssl/TLSTicketKeySeeds.h>
#include <wangle/util/Logging.h>

namespace {

// We use a "keyname" of 4 bytes with 12 bytes of salt to populate OpenSSL's
// keyname field (which is 16 bytes).
const int kTLSTicketKeyNameLen = 4;
const int kTLSTicketKeySaltLen = 12;

void saltKey(
    const unsigned char* baseKey,
    size_t keyLen,
    unsigned char* salt,
    unsigned char* output) { __builtin_trap() /* STUB: not implemented */; }

void populateRandom(unsigned char* field, uint32_t len) { __builtin_trap() /* STUB: not implemented */; }

std::string generateRandomTicketSeed() { __builtin_trap() /* STUB: not implemented */; }
} // namespace

namespace wangle {

TLSTicketKeyManager::TLSTicketKey::TLSTicketKey(
    std::string seed,
    TLSTicketSeedType type)
    : seed_(std::move(seed)), type_(type) { __builtin_trap() /* STUB: not implemented */; }

/**
 * OpenSSL requests a keyName to encode in the session ticket so that the server
 * can select the correct key for decryption when session resumption is
 * attempted. The only requirement is that the keyName be unique, so the
 * arbitrary constant 1 is purely for historical reasons. It could be removed,
 * but that would temporarily break session resumption for clients with tickets
 * issued by the existing scheme.
 *
 * Note that the returned name is 4 bytes, while the OpenSSL API allows for up
 * to 16 bytes of keyname. This is because the remaining 12 bytes are used to
 * store a salt for the encryption key.
 */
const std::string TLSTicketKeyManager::TLSTicketKey::computeName() const { __builtin_trap() /* STUB: not implemented */; }

std::unique_ptr<TLSTicketKeyManager> TLSTicketKeyManager::fromSeeds(
    const TLSTicketKeySeeds* seeds) { __builtin_trap() /* STUB: not implemented */; }

TLSTicketKeyManager::TLSTicketKeyManager()
    : fallbackTicketKey_{
          generateRandomTicketSeed(),
          TLSTicketSeedType::SEED_CURRENT} { __builtin_trap() /* STUB: not implemented */; }

TLSTicketKeyManager::~TLSTicketKeyManager() = default;

int TLSTicketKeyManager::ticketCallback(
    SSL* ssl,
    unsigned char* keyName,
    unsigned char* iv,
    EVP_CIPHER_CTX* cipherCtx,
    HMAC_CTX* hmacCtx,
    int encrypt) { __builtin_trap() /* STUB: not implemented */; }

int TLSTicketKeyManager::encryptCallback(
    unsigned char* keyName,
    unsigned char* iv,
    EVP_CIPHER_CTX* cipherCtx,
    HMAC_CTX* hmacCtx) { __builtin_trap() /* STUB: not implemented */; }

int TLSTicketKeyManager::decryptCallback(
    unsigned char* keyName,
    unsigned char* iv,
    EVP_CIPHER_CTX* cipherCtx,
    HMAC_CTX* hmacCtx) { __builtin_trap() /* STUB: not implemented */; }

bool TLSTicketKeyManager::insertSeed(
    const std::string& seedInput,
    TLSTicketSeedType type) { __builtin_trap() /* STUB: not implemented */; }

bool TLSTicketKeyManager::setTLSTicketKeySeeds(
    const std::vector<std::string>& oldSeeds,
    const std::vector<std::string>& currentSeeds,
    const std::vector<std::string>& newSeeds) { __builtin_trap() /* STUB: not implemented */; }

bool TLSTicketKeyManager::getTLSTicketKeySeeds(
    std::vector<std::string>& oldSeeds,
    std::vector<std::string>& currentSeeds,
    std::vector<std::string>& newSeeds) const { __builtin_trap() /* STUB: not implemented */; }

void TLSTicketKeyManager::recordTlsTicketRotation(
    const std::vector<std::string>& oldSeeds,
    const std::vector<std::string>& currentSeeds,
    const std::vector<std::string>& newSeeds) { __builtin_trap() /* STUB: not implemented */; }

TLSTicketKeyManager::TLSTicketKey* TLSTicketKeyManager::findEncryptionKey() { __builtin_trap() /* STUB: not implemented */; }

TLSTicketKeyManager::TLSTicketKey* TLSTicketKeyManager::findDecryptionKey(
    const std::string& keyName) { __builtin_trap() /* STUB: not implemented */; }
} // namespace wangle
