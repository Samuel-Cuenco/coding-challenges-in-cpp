/*
Given an array of integers your solution should find the smallest integer.

For example:

Given [34, 15, 88, 2] your solution will return 2
Given [34, -345, -1, 100] your solution will return -345
You can assume, for the purpose of this kata, that the supplied array will not be empty.
*/

#include <iostream>
#include <vector>
using std::cout;
using std::vector;

int findSmallest(vector <int> &list) {
    int lowest = list[0];

    for (int i = 0; i < list.size(); i++) {
        if (list[i] < lowest) {
            lowest = list[i];
        }
    }

    return lowest;
}

int main(void) {
    vector <int> list = { 34, -345, -1, 100 };

    cout << findSmallest(list);
    return 0;
}