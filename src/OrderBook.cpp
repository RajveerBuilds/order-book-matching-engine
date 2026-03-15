#include "../include/OrderBook.h"

void OrderBook::addOrder(const Order& order)
{
    if(order.side=="BUY")
        buyOrders.push(order);
    else
        sellOrders.push(order);

    match();
}

void OrderBook::match()
{
    while(!buyOrders.empty() && !sellOrders.empty())
    {
        Order buy = buyOrders.top();
        Order sell = sellOrders.top();

        if(buy.price >= sell.price || buy.market || sell.market)
        {
            int qty = std::min(buy.quantity, sell.quantity);
            double price = sell.price;

            std::cout<<"\nTrade executed\n";
            std::cout<<"Price: "<<price<<"\n";
            std::cout<<"Quantity: "<<qty<<"\n";

            trades.push_back(Trade(price,qty));

            buyOrders.pop();
            sellOrders.pop();

            buy.quantity -= qty;
            sell.quantity -= qty;

            if(buy.quantity>0)
                buyOrders.push(buy);

            if(sell.quantity>0)
                sellOrders.push(sell);
        }
        else
            break;
    }
}

void OrderBook::printBook()
{
    std::cout<<"\n------ ORDER BOOK ------\n";

    auto buyCopy = buyOrders;
    auto sellCopy = sellOrders;

    std::cout<<"\nBUY SIDE\n";
    while(!buyCopy.empty())
    {
        Order o = buyCopy.top();
        buyCopy.pop();
        std::cout<<o.price<<" -> "<<o.quantity<<"\n";
    }

    std::cout<<"\nSELL SIDE\n";
    while(!sellCopy.empty())
    {
        Order o = sellCopy.top();
        sellCopy.pop();
        std::cout<<o.price<<" -> "<<o.quantity<<"\n";
    }

    std::cout<<"\n------------------------\n";
}

void OrderBook::printTrades()
{
    std::cout<<"\nTRADE HISTORY\n";

    for(auto &t:trades)
    {
        std::cout<<"Price "<<t.price<<" Qty "<<t.quantity<<"\n";
    }
}