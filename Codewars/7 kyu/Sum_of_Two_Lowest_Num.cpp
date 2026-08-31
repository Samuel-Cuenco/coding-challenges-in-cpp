/*
Create a function that returns the sum of the two lowest positive numbers given an array of minimum 4 positive integers. No floats or non-positive integers will be passed.

For example, when an array is passed like [19, 5, 42, 2, 77], the output should be 7.

[10, 343445353, 3453445, 3453545353453] should return 3453455.
*/

#include <iostream>
#include <vector>
using std::cout;
using std::vector;

long sumTwoSmallestNumbers(std::vector<long long> numbers) {
    long long lowest = INT64_MAX; // 19
    long long secondLowest = INT64_MAX;

    for (long long num : numbers) {
        if (num < lowest) { // 5<19
            secondLowest =  lowest;
            lowest = num;
        } else if (num < secondLowest) {
            secondLowest = num;
        }
    }

    long long total = lowest + secondLowest;
    
    return total;
}

int main(void) {
    vector<long long> list = { 10, 343445353, 3453445, 3453545353453 };
    cout << sumTwoSmallestNumbers(list);
    return 0;
}