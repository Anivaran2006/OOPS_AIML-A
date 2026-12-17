#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    int m;
    cin >> m;
    vector<bool> blocked(n + 1, false);
    for (int i = 0; i < m; i++) {
        int stair;
        cin >> stair;
        blocked[stair] = true;
    }
    vector<int> ways(n + 1, 0);
    ways[0] = 1;
    for (int i = 1; i <= n; i++) {
        if (!blocked[i]) {
            ways[i] = ways[i - 1];
            if (i >= 2) {
                ways[i] += ways[i - 2];
            }
            if (i >= 3) {
                ways[i] += ways[i - 3];
            }
        }
    }
    cout << ways[n];
    return 0;
}
