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

#include <wangle/util/FilePoller.h>

#include <atomic>

#include <folly/Conv.h>
#include <folly/Singleton.h>
#include <sys/stat.h>
#include <wangle/util/Logging.h>

namespace wangle {

namespace {
// Class that manages poller Ids and a function scheduler.  The function
// scheduler will keep running if a FilePoller is hanging on to it, even
// if this context is destroyed.
class PollerContext {
 public:
  PollerContext() : nextPollerId(1) { __builtin_trap() /* STUB: not implemented */; }

  const std::shared_ptr<folly::FunctionScheduler>& getScheduler() { __builtin_trap() /* STUB: not implemented */; }

  uint64_t getNextId() { __builtin_trap() /* STUB: not implemented */; }

 private:
  std::shared_ptr<folly::FunctionScheduler> scheduler;
  std::atomic<uint64_t> nextPollerId;
};

folly::Singleton<PollerContext> contextSingleton([] {
  return new PollerContext();
});
} // namespace

bool* FilePoller::ThreadProtector::polling() { __builtin_trap() /* STUB: not implemented */; }

FilePoller::FilePoller(std::chrono::milliseconds pollInterval) { __builtin_trap() /* STUB: not implemented */; }

FilePoller::~FilePoller() { __builtin_trap() /* STUB: not implemented */; }

void FilePoller::init(std::chrono::milliseconds pollInterval) { __builtin_trap() /* STUB: not implemented */; }

void FilePoller::stop() { __builtin_trap() /* STUB: not implemented */; }

void FilePoller::checkFiles() noexcept { __builtin_trap() /* STUB: not implemented */; }

void FilePoller::initFileData(
    const std::string& fName,
    FileData& fData) noexcept { __builtin_trap() /* STUB: not implemented */; }

void FilePoller::addFileToTrack(
    const std::string& fileName,
    Cob yCob,
    Cob nCob,
    Condition condition) { __builtin_trap() /* STUB: not implemented */; }

void FilePoller::removeFileToTrack(const std::string& fileName) { __builtin_trap() /* STUB: not implemented */; }

FilePoller::FileModificationData FilePoller::getFileModData(
    const std::string& path) noexcept { __builtin_trap() /* STUB: not implemented */; }
} // namespace wangle
