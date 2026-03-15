#ifndef ORDERBOOK_H
#define ORDERBOOK_H

#include <queue>
#include <vector>
#include <iostream>
#include "Order.h"
#include "Trade.h"

struct BuyCompare
{
    bool operator()(const Order& a, const Order& b)
    {
        return a.price < b.price;
    }
};

struct SellCompare
{
    bool operator()(const Order& a, const Order& b)
    {
        return a.price > b.price;
    }
};

class OrderBook
{
private:

    std::priority_queue<Order,std::vector<Order>,BuyCompare> buyOrders;
    std::priority_queue<Order,std::vector<Order>,SellCompare> sellOrders;

    std::vector<Trade> trades;

public:

    void addOrder(const Order& order);

    void match();

    void printBook();

    void printTrades();
};

#endif