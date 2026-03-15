#ifndef ORDER_H
#define ORDER_H

#include <string>

struct Order
{
    int id;
    std::string side;   // BUY or SELL
    double price;
    int quantity;
    bool market;

    Order(int id, std::string side, double price, int quantity, bool market=false)
        : id(id), side(side), price(price), quantity(quantity), market(market) {}
};

#endif