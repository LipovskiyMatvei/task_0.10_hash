#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

int main() {
    ifstream input("input.txt");
    ofstream output("output.txt");

    int m, c, n;
    input >> m >> c >> n;

    vector<long long> table(m, -1);

    for (int i = 0; i < n; i++) {
        long long x;
        input >> x;
        int l = 0;
        int pos = (x % m + c * l) % m;

        while (table[pos] != -1 && table[pos] != x) {
            l++;
            pos = (x % m + c * l) % m;
        }

        if (table[pos] == -1) {
            table[pos] = x;
        }
    }

    for (int i = 0; i < m; i++) {
        output << table[i] << " ";
    }

    input.close();
    output.close();

    return 0;
}