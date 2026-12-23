#pragma once

#include <string>
#include <cstdint>

namespace quant{
    using Minute = std::int64_t;

    //Represents one candlestick
    struct Candle{
        std::string symbol;
        Minute start{};
        int minute{1};

        double open{0.0};
        double high{0.0};
        double low{0.0};
        double close{0.0};
        double volume{0.0};

        Minute end() const{
            return start + minute;
        };
    };
}