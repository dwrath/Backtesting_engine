#include <iostream>
#include "quant/market.hpp"

int main(){
    quant::Candle candle{
        "SPY",
        570,
        5,
        100.0,
        105.0,
        95.0,
        102.0,
        1000.0
    };
    std::cout << "Symbol: " << candle.symbol << '\n';
    std::cout << "Open: " << candle.open << '\n';
    std::cout << "High: " << candle.high << '\n';
    std::cout << "Low: " << candle.low << '\n';
    std::cout << "Close: " << candle.close << '\n';
    std::cout << "Volume: " << candle.volume << '\n';

    std::cout << "End time: " << candle.end() << '\n';

    return 0;
}