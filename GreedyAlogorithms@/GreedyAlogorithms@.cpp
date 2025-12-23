#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int n;
    cin >> n;

    vector<pair<long long, long long>> boxes(n);

    for (int i = 0; i < n; i++) {
        cin >> boxes[i].first >> boxes[i].second;
    }

    // Sort by (weight + capacity)
    sort(boxes.begin(), boxes.end(), [](auto& a, auto& b) {
        return a.first + a.second < b.first + b.second;
        });

    long long totalWeight = 0;
    int count = 0;

    for (auto& box : boxes) {
        if (totalWeight <= box.second) {
            totalWeight += box.first;
            count++;
        }
    }

    cout << count << endl;

    return 0;
}