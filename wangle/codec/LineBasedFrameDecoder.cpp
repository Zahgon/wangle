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

#include <wangle/codec/LineBasedFrameDecoder.h>

namespace wangle {

using folly::IOBuf;
using folly::IOBufQueue;
using folly::io::Cursor;

LineBasedFrameDecoder::LineBasedFrameDecoder(
    uint32_t maxLength,
    bool stripDelimiter,
    TerminatorType terminatorType)
    : maxLength_(maxLength),
      stripDelimiter_(stripDelimiter),
      terminatorType_(terminatorType) { __builtin_trap() /* STUB: not implemented */; }

bool LineBasedFrameDecoder::decode(
    Context* ctx,
    IOBufQueue& buf,
    std::unique_ptr<IOBuf>& result,
    size_t&) { __builtin_trap() /* STUB: not implemented */; }

void LineBasedFrameDecoder::fail(Context* ctx, std::string len) { __builtin_trap() /* STUB: not implemented */; }

int64_t LineBasedFrameDecoder::findEndOfLine(IOBufQueue& buf) { __builtin_trap() /* STUB: not implemented */; }

} // namespace wangle
