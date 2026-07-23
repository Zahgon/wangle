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

#include <folly/portability/GFlags.h>

#include <folly/init/Init.h>
#include <wangle/bootstrap/ClientBootstrap.h>
#include <wangle/bootstrap/ServerBootstrap.h>
#include <wangle/channel/AsyncSocketHandler.h>
#include <wangle/util/Logging.h>

using namespace folly;
using namespace wangle;

DEFINE_int32(port, 1080, "proxy server port");
DEFINE_string(remote_host, "127.0.0.1", "remote host");
DEFINE_int32(remote_port, 23, "remote port");

class ProxyBackendHandler : public InboundBytesToBytesHandler {
 public:
  explicit ProxyBackendHandler(DefaultPipeline* frontendPipeline)
      : frontendPipeline_(frontendPipeline) { __builtin_trap() /* STUB: not implemented */; }

  void read(Context*, IOBufQueue& q) override { __builtin_trap() /* STUB: not implemented */; }

  void readEOF(Context*) override { __builtin_trap() /* STUB: not implemented */; }

  void readException(Context*, exception_wrapper e) override { __builtin_trap() /* STUB: not implemented */; }

 private:
  DefaultPipeline* frontendPipeline_;
};

class ProxyBackendPipelineFactory : public PipelineFactory<DefaultPipeline> {
 public:
  explicit ProxyBackendPipelineFactory(DefaultPipeline* frontendPipeline)
      : frontendPipeline_(frontendPipeline) { __builtin_trap() /* STUB: not implemented */; }

  DefaultPipeline::Ptr newPipeline(
      std::shared_ptr<AsyncTransport> sock) override { __builtin_trap() /* STUB: not implemented */; }

 private:
  DefaultPipeline* frontendPipeline_;
};

class ProxyFrontendHandler : public BytesToBytesHandler {
 public:
  explicit ProxyFrontendHandler(SocketAddress remoteAddress)
      : remoteAddress_(remoteAddress) { __builtin_trap() /* STUB: not implemented */; }

  void read(Context*, IOBufQueue& q) override { __builtin_trap() /* STUB: not implemented */; }

  void readEOF(Context* ctx) override { __builtin_trap() /* STUB: not implemented */; }

  void readException(Context* ctx, exception_wrapper e) override { __builtin_trap() /* STUB: not implemented */; }

  void transportActive(Context* ctx) override { __builtin_trap() /* STUB: not implemented */; }

 private:
  SocketAddress remoteAddress_;
  ClientBootstrap<DefaultPipeline> client_;
  DefaultPipeline* backendPipeline_{nullptr};
  folly::IOBufQueue buffer_{folly::IOBufQueue::cacheChainLength()};
};

class ProxyFrontendPipelineFactory : public PipelineFactory<DefaultPipeline> {
 public:
  explicit ProxyFrontendPipelineFactory(SocketAddress remoteAddress)
      : remoteAddress_(remoteAddress) { __builtin_trap() /* STUB: not implemented */; }

  DefaultPipeline::Ptr newPipeline(
      std::shared_ptr<AsyncTransport> sock) override { __builtin_trap() /* STUB: not implemented */; }

 private:
  SocketAddress remoteAddress_;
};

int main(int argc, char** argv) { __builtin_trap() /* STUB: not implemented */; }
