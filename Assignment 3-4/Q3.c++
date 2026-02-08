#include <iostream>
#include <algorithm>
using namespace std;

struct Item {
    int value;
    int weight;
};

bool compare(Item a, Item b) {
    double r1 = (double)a.value / a.weight;
    double r2 = (double)b.value / b.weight;
    return r1 > r2;
}

int main() {
    int N = 3;
    int W = 50;

    int value[]  = {100, 60, 120};
    int weight[] = {20, 10, 40};

    Item items[N];

  
    for (int i = 0; i < N; i++) {
        items[i].value = value[i];
        items[i].weight = weight[i];
    }

    sort(items, items + N, compare);

    double totalValue = 0.0;
    int remainingCapacity = W;

   
    for (int i = 0; i < N; i++) {
        if (items[i].weight <= remainingCapacity) {
  
            totalValue += items[i].value;
            remainingCapacity -= items[i].weight;
        } else {
            
            totalValue += items[i].value *
                          ((double)remainingCapacity / items[i].weight);
            break;
        }
    }

    cout << "Maximum value = " << totalValue;

    return 0;
}
