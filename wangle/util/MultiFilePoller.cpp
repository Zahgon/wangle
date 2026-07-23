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

#include <wangle/util/MultiFilePoller.h>

#include <folly/FileUtil.h>
#include <folly/String.h>
#include <wangle/util/Logging.h>
#include <algorithm>

using namespace folly;

namespace wangle {

MultiFilePoller::MultiFilePoller(std::chrono::milliseconds pollInterval)
    : poller_(pollInterval) { __builtin_trap() /* STUB: not implemented */; }

size_t MultiFilePoller::getNextCallbackId() { __builtin_trap() /* STUB: not implemented */; }

MultiFilePoller::CallbackId MultiFilePoller::registerFile(
    std::string path,
    Callback cb) { __builtin_trap() /* STUB: not implemented */; }

MultiFilePoller::CallbackId MultiFilePoller::registerFiles(
    const std::vector<std::string>& paths,
    Callback cb) { __builtin_trap() /* STUB: not implemented */; }

void MultiFilePoller::cancelCallback(const CallbackId& cbId) { __builtin_trap() /* STUB: not implemented */; }

void MultiFilePoller::onFileUpdated(const std::string& triggeredPath) { __builtin_trap() /* STUB: not implemented */; }

} // namespace wangle
