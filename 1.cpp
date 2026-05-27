#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int minimumRefill(vector<int>& plants, int capacityA, int capacityB) {

        int i = 0;
        int j = plants.size() - 1;

        int alice = capacityA;
        int bob = capacityB;

        int refills = 0;

        while (i < j) {

            // Alice waters from left
            if (alice < plants[i]) {
                refills++;
                alice = capacityA;
            }

            alice -= plants[i];
            i++;

            // Bob waters from right
            if (bob < plants[j]) {
                refills++;
                bob = capacityB;
            }

            bob -= plants[j];
            j--;
        }

        // If both meet at same plant
        if (i == j) {

            if (max(alice, bob) < plants[i]) {
                refills++;
            }
        }

        return refills;
    }
};

int main() {

    Solution obj;

    vector<int> plants = {2, 2, 3, 3};

    int capacityA = 5;
    int capacityB = 5;

    cout << "Minimum Refills = "
         << obj.minimumRefill(plants, capacityA, capacityB);

    return 0;
}