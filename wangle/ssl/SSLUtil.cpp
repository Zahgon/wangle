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

#include <wangle/ssl/SSLUtil.h>

#include <folly/Conv.h>

#include <folly/FileUtil.h>
#include <folly/Format.h>
#include <folly/Memory.h>
#include <folly/io/async/AsyncSSLSocket.h>
#include <folly/portability/OpenSSL.h>
#include <folly/ssl/OpenSSLPtrTypes.h>
#include <wangle/util/Logging.h>

namespace wangle {

SSLException::SSLException(
    SSLErrorEnum const error,
    std::chrono::milliseconds const& latency,
    uint64_t const bytesRead)
    : std::runtime_error(
          folly::to<std::string>(
              "SSL error: ",
              static_cast<int>(error),
              "; Elapsed time: ",
              latency.count(),
              " ms; Bytes read: ",
              bytesRead)),
      error_(error),
      latency_(latency),
      bytesRead_(bytesRead) { __builtin_trap() /* STUB: not implemented */; }

std::mutex SSLUtil::sIndexLock_;

SSLResumeEnum SSLUtil::getResumeState(folly::AsyncSSLSocket* sslSocket) { __builtin_trap() /* STUB: not implemented */; }

std::unique_ptr<std::string> SSLUtil::getCommonName(const X509* cert) { __builtin_trap() /* STUB: not implemented */; }

std::unique_ptr<std::list<std::string>> SSLUtil::getSubjectAltName(
    const X509* cert) { __builtin_trap() /* STUB: not implemented */; }

folly::ssl::X509UniquePtr SSLUtil::getX509FromCertificate(
    const std::string& certificateData) { __builtin_trap() /* STUB: not implemented */; }

std::string SSLUtil::decrypt(
    folly::ByteRange ciphertext,
    folly::ByteRange key,
    folly::ByteRange iv,
    const EVP_CIPHER* cipher) { __builtin_trap() /* STUB: not implemented */; }

folly::Optional<std::string> SSLUtil::decryptOpenSSLEncFilePassString(
    const std::string& filename,
    const std::string& password,
    const EVP_CIPHER* cipher,
    const EVP_MD* digest) { __builtin_trap() /* STUB: not implemented */; }

folly::Optional<std::string> SSLUtil::decryptOpenSSLEncFilePassFile(
    const std::string& filename,
    const folly::ssl::PasswordCollector& pwdCollector,
    const EVP_CIPHER* cipher,
    const EVP_MD* digest) { __builtin_trap() /* STUB: not implemented */; }

} // namespace wangle
