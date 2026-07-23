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

#include <wangle/acceptor/LoadShedConfiguration.h>

#include <folly/Conv.h>
#include <folly/portability/OpenSSL.h>
#include <wangle/util/Logging.h>

using folly::SocketAddress;
using std::string;

namespace wangle {

void LoadShedConfiguration::addAllowlistAddr(folly::StringPiece input) { __builtin_trap() /* STUB: not implemented */; }

bool LoadShedConfiguration::isAllowlisted(const SocketAddress& address) const { __builtin_trap() /* STUB: not implemented */; }

void LoadShedConfiguration::checkIsSane(const SysParams& sysParams) const { __builtin_trap() /* STUB: not implemented */; }

} // namespace wangle
