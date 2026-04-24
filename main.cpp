
#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

int main() {
    int D;
    long long n;
    if (!(cin >> D >> n)) return 0;

    // Part 1: Find the position of the n-th ball
    long long curr = 1;
    long long temp_n = n;
    for (int d = 1; d < D; ++d) {
        if (temp_n % 2 != 0) {
            curr = 2 * curr;
            temp_n = (temp_n + 1) / 2;
        } else {
            curr = 2 * curr + 1;
            temp_n = temp_n / 2;
        }
    }
    cout << curr << endl;

    // Part 2: Find the states of all leaf nodes
    int num_nodes = 1 << D;
    vector<long long> count(num_nodes, 0);
    count[1] = n;
    int first_leaf = 1 << (D - 1);
    for (int i = 1; i < first_leaf; ++i) {
        count[2 * i] = (count[i] + 1) / 2;
        count[2 * i + 1] = count[i] / 2;
    }

    for (int i = first_leaf; i < num_nodes; ++i) {
        cout << (count[i] % 2);
        if (i < num_nodes - 1) {
            cout << " ";
        }
    }
    cout << endl;

    return 0;
}
