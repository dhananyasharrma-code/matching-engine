#include <iostream>                    //gives std::cout
#include <vector>                     //gives std::vector
#include <optional>                    //gives std::optional and std::nullopt

struct Order{                          //defining an Order
    int id;
    int price;
    int quantity;
};

std::optional<Order> highestPrice(const std::vector<Order>& orders){
    if (orders.empty()){
        return std::nullopt;
    }

    Order best = orders[0];
    for(const Order& o : orders){
        if(o.price>best.price){
            best=o;
        }
    }
    return best;
}

std::optional<Order> lowestPrice(const std::vector<Order>& orders){
    if(orders.empty()){
        return std::nullopt;
    }

    Order best = orders[0];
    for(const Order& o : orders){
        if(o.price<best.price){
            best=o;
        }
    }
    return best;
}


void printResult(const std::optional<Order>& result){
    if(result){
        std::cout << result->id << " " << result->price << " " << result->quantity << '\n';
    } else {
        std::cout << "no orders\n";
    }
}



int main(){
    std::vector<Order> normal = {{1, 100, 50}, {2, 500, 100}, {3, 300, 20}};
    std::vector<Order> tie = {{1, 100, 50}, {2, 500, 100}, {3, 500, 20}};
    std::vector<Order> lowTie = {{1, 300, 10}, {2, 100, 10}, {3, 100, 10}, {4, 200, 10}};
    std::vector<Order> empty;

    std::vector<Order> boxes = {{1, 200, 10}, {2, 800, 10}, {3, 800, 10}, {4, 100, 10}, {5, 900, 10}, {6, 900, 10}};



    printResult(highestPrice(normal));
    printResult(highestPrice(tie));
    printResult(highestPrice(empty));
    printResult(highestPrice(boxes));

    

    printResult(lowestPrice(normal));
    printResult(lowestPrice(tie));
    printResult(lowestPrice(empty));
    printResult(lowestPrice(boxes));
    printResult(lowestPrice(lowTie));
    return 0;
}

