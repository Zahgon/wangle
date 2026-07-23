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

#include <iostream>

#include <folly/init/Init.h>
#include <folly/io/async/AsyncSSLSocket.h>
#include <folly/io/async/DelayedDestruction.h>
#include <folly/io/async/SSLOptions.h>
#include <folly/portability/GFlags.h>
#include <wangle/bootstrap/ClientBootstrap.h>
#include <wangle/channel/AsyncSocketHandler.h>
#include <wangle/channel/EventBaseHandler.h>
#include <wangle/client/persistence/LRUPersistentCache.h>
#include <wangle/client/ssl/SSLSessionPersistentCache.h>
#include <wangle/codec/LineBasedFrameDecoder.h>
#include <wangle/codec/StringCodec.h>
#include <wangle/util/Logging.h>

using namespace wangle;
using namespace folly;

DEFINE_string(ip, "::1", "Ip address to connect to");
DEFINE_uint32(port, 8080, "Port to connect to");
DEFINE_bool(ssl, true, "Whether to use SSL");
DEFINE_string(cache_file, "", "Session cache file");
DEFINE_string(cert_path, "", "Path to client cert pem");
DEFINE_string(key_path, "", "Path to client cert key pem");
DEFINE_string(ca_path, "", "Path to trusted CA file");

const std::string SESSION_KEY = "test_client";

/**
 * This is meant to be a simple client that can be configured for SSL or
 * plaintext.  To test:
 * openssl s_server -key <key_path> -cert <cert_path> -accept <port>
 * OR: ./server --cert_path <cert_path> --key_path <key_path>
 *
 * Run ./client and enter text
 *
 * Test cert and key are available in wangle/ssl/test/certs
 */
namespace {
using EchoPipeline = Pipeline<folly::IOBufQueue&, std::string>;

// the handler for receiving messages back from the server
class EchoHandler : public HandlerAdapter<std::string> {
 public:
  void read(Context*, std::string msg) override { __builtin_trap() /* STUB: not implemented */; }
  void readException(Context* ctx, exception_wrapper e) override { __builtin_trap() /* STUB: not implemented */; }
  void readEOF(Context* ctx) override { __builtin_trap() /* STUB: not implemented */; }
};

// chains the handlers together to define the response pipeline
class EchoPipelineFactory : public PipelineFactory<EchoPipeline> {
 public:
  EchoPipeline::Ptr newPipeline(std::shared_ptr<AsyncTransport> sock) override { __builtin_trap() /* STUB: not implemented */; }
};

class EchoClientBootstrap : public ClientBootstrap<EchoPipeline> {
 public:
  void makePipeline(std::shared_ptr<folly::AsyncTransport> socket) override { __builtin_trap() /* STUB: not implemented */; }
};

std::shared_ptr<SSLContext> createSSLContext() { __builtin_trap() /* STUB: not implemented */; }
} // namespace

int main(int argc, char** argv) { __builtin_trap() /* STUB: not implemented */; }
