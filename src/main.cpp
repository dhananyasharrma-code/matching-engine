#include <iostream>

struct Order{
    int id;
    int price;
    int quantity;
};

int main(){
    Order a{1, 100, 50};
    Order b{2, 500, 100};
    std::cout <<a.id<<" "<<a.price<<" "<<a.quantity<<'\n';
    std::cout <<b.id<<" "<<b.price<<" "<<b.quantity<<'\n';
return 0;
}

