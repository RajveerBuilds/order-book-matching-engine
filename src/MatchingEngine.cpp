#include <iostream>
#include "../include/OrderBook.h"

void runEngine()
{
    OrderBook book;
    int id = 1;

    while(true)
    {
        std::string cmd;

        std::cout<<"\nCommands:\n";
        std::cout<<"BUY price qty\n";
        std::cout<<"SELL price qty\n";
        std::cout<<"MARKET BUY qty\n";
        std::cout<<"MARKET SELL qty\n";
        std::cout<<"BOOK\n";
        std::cout<<"TRADES\n";
        std::cout<<"EXIT\n\n";

        std::cin>>cmd;

        if(cmd=="EXIT")
            break;

        if(cmd=="BOOK")
        {
            book.printBook();
            continue;
        }

        if(cmd=="TRADES")
        {
            book.printTrades();
            continue;
        }

        if(cmd=="BUY" || cmd=="SELL")
        {
            double price;
            int qty;

            std::cin>>price>>qty;

            Order order(id++,cmd,price,qty,false);
            book.addOrder(order);
        }

        if(cmd=="MARKET")
        {
            std::string side;
            int qty;

            std::cin>>side>>qty;

            Order order(id++,side,0,qty,true);
            book.addOrder(order);
        }
    }

    std::cout<<"\nEngine stopped\n";
}