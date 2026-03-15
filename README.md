# Order Book Matching Engine Simulator (C++)

A C++ simulation of a stock exchange **order book and matching engine**.
The program models how financial exchanges match buy and sell orders and execute trades when prices cross.

This project demonstrates core concepts from **market microstructure**, including limit orders, market orders, price-priority matching, and trade execution.

---

## Overview

Financial exchanges maintain an **order book** where traders place buy and sell orders.

Orders are matched based on **price priority**:

* Buy orders are sorted from **highest price to lowest**
* Sell orders are sorted from **lowest price to highest**

When the highest buy price is **greater than or equal to** the lowest sell price, a trade is executed.

The simulator models this behavior using **priority queues** for efficient order management.

---

## Features

* Limit order placement
* Market order support
* Price-priority matching
* Partial order fills
* Order book visualization
* Trade history tracking
* Interactive console interface

---

## Project Structure

```
order-book-matching-engine
│
├── include
│   ├── Order.h
│   ├── OrderBook.h
│   └── Trade.h
│
├── src
│   ├── OrderBook.cpp
│   ├── MatchingEngine.cpp
│   └── main.cpp
│
└── README.md
```

### File Descriptions

**Order.h**
Defines the order structure including side (buy/sell), price, and quantity.

**Trade.h**
Stores executed trade information.

**OrderBook.h / OrderBook.cpp**
Implements the order book using priority queues and contains the matching logic.

**MatchingEngine.cpp**
Handles user commands and routes orders to the order book.

**main.cpp**
Starts the matching engine simulator.

---

## Matching Logic

Orders are matched using **price priority**.

Example order book:

Buy Orders

```
100 → 10 shares
99  → 5 shares
```

Sell Orders

```
101 → 7 shares
100 → 4 shares
```

If a buy order price is **greater than or equal to** a sell order price, the trade executes.

Example output:

```
Trade executed
Price: 100
Quantity: 4
```

---

## Example Commands

Place a limit order:

```
BUY 100 10
SELL 101 5
```

Place a market order:

```
MARKET BUY 5
MARKET SELL 3
```

View the order book:

```
BOOK
```

View executed trades:

```
TRADES
```

Exit the engine:

```
EXIT
```

---

## Compilation

Compile the project from the project root:

```
g++ src/main.cpp src/MatchingEngine.cpp src/OrderBook.cpp -o engine
```

Run the simulator:

```
./engine
```

---

## Example Session

```
BUY 100 10
SELL 101 5
SELL 100 4

Trade executed
Price: 100
Quantity: 4
```

Order book after trade:

```
BUY SIDE
100 → 6

SELL SIDE
101 → 5
```

---

## Concepts Demonstrated

* Order book data structures
* Priority queues / heaps
* Matching engine algorithms
* Market microstructure fundamentals
* Modular C++ system design

---

## Technologies Used

C++
STL Priority Queues
Object-Oriented Design

---

## Author

Rajveer Jaiswal