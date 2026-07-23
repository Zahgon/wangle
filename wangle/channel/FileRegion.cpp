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

#include <folly/system/HardwareConcurrency.h>
#include <wangle/channel/FileRegion.h>
#include <wangle/util/Logging.h>

#ifdef SPLICE_F_NONBLOCK
using namespace folly;

namespace {

struct FileRegionReadPool {};

Singleton<IOThreadPoolExecutor, FileRegionReadPool> readPool([] {
  return new IOThreadPoolExecutor(
      folly::available_concurrency(),
      std::make_shared<NamedThreadFactory>("FileRegionReadPool"));
});

} // namespace

namespace wangle {

FileRegion::FileWriteRequest::FileWriteRequest(
    AsyncSocket* socket,
    WriteCallback* callback,
    int fd,
    loff_t offset,
    size_t count)
    : WriteRequest(socket, callback),
      readFd_(fd),
      offset_(offset),
      count_(count) { __builtin_trap() /* STUB: not implemented */; }

void FileRegion::FileWriteRequest::destroy() { __builtin_trap() /* STUB: not implemented */; }

AsyncSocket::WriteResult FileRegion::FileWriteRequest::performWrite() { __builtin_trap() /* STUB: not implemented */; }

void FileRegion::FileWriteRequest::consume() { __builtin_trap() /* STUB: not implemented */; }

bool FileRegion::FileWriteRequest::isComplete() { __builtin_trap() /* STUB: not implemented */; }

void FileRegion::FileWriteRequest::messageAvailable(size_t&& count) noexcept { __builtin_trap() /* STUB: not implemented */; }

void FileRegion::FileWriteRequest::start() { __builtin_trap() /* STUB: not implemented */; }

FileRegion::FileWriteRequest::~FileWriteRequest() { __builtin_trap() /* STUB: not implemented */; }

void FileRegion::FileWriteRequest::fail(
    const char* fn,
    const AsyncSocketException& ex) { __builtin_trap() /* STUB: not implemented */; }

FileRegion::FileWriteRequest::FileReadHandler::FileReadHandler(
    FileWriteRequest* req,
    int pipe_in,
    size_t bytesToRead)
    : req_(req), pipe_in_(pipe_in), bytesToRead_(bytesToRead) { __builtin_trap() /* STUB: not implemented */; }

FileRegion::FileWriteRequest::FileReadHandler::~FileReadHandler() { __builtin_trap() /* STUB: not implemented */; }

void FileRegion::FileWriteRequest::FileReadHandler::handlerReady(
    uint16_t events) noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace wangle
#endif
