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

#include <wangle/channel/Pipeline.h>
#include <wangle/util/Logging.h>

using folly::WriteFlags;

namespace wangle {

void PipelineBase::setWriteFlags(WriteFlags flags) { __builtin_trap() /* STUB: not implemented */; }

WriteFlags PipelineBase::getWriteFlags() { __builtin_trap() /* STUB: not implemented */; }

void PipelineBase::setReadBufferSettings(
    uint64_t minAvailable,
    uint64_t allocationSize) { __builtin_trap() /* STUB: not implemented */; }

std::pair<uint64_t, uint64_t> PipelineBase::getReadBufferSettings() { __builtin_trap() /* STUB: not implemented */; }

void PipelineBase::setTransportInfo(std::shared_ptr<TransportInfo> tInfo) { __builtin_trap() /* STUB: not implemented */; }

std::shared_ptr<TransportInfo> PipelineBase::getTransportInfo() { __builtin_trap() /* STUB: not implemented */; }

typename PipelineBase::ContextIterator PipelineBase::removeAt(
    const typename PipelineBase::ContextIterator& it) { __builtin_trap() /* STUB: not implemented */; }

PipelineBase& PipelineBase::removeFront() { __builtin_trap() /* STUB: not implemented */; }

PipelineBase& PipelineBase::removeBack() { __builtin_trap() /* STUB: not implemented */; }

void PipelineBase::detachHandlers() { __builtin_trap() /* STUB: not implemented */; }

size_t PipelineBase::numHandlers() const { __builtin_trap() /* STUB: not implemented */; }

} // namespace wangle
