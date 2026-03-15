#ifndef TRADE_H
#define TRADE_H

struct Trade
{
    double price;
    int quantity;

    Trade(double p, int q)
        : price(p), quantity(q) {}
};

#endif