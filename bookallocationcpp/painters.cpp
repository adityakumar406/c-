#include <iostream>
#include <vector>
#include <climits>
using namespace std;

bool ispossible(vector<int> &arr, int n, int m, int maxallowedtimes) {
    int painters = 1, times = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] > maxallowedtimes) return false; // safeguard
        if (times + arr[i] <= maxallowedtimes) {
            times += arr[i];
        } else {
            painters++;
            times = arr[i];
        }
    }
    return painters <= m;
}

int mintimetopaint(vector<int> &arr, int n, int m) {
    int sum = 0, maxval = INT_MIN;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
        maxval = max(maxval, arr[i]);
    }

    int st = maxval, end = sum, ans = -1;
    while (st <= end) {  // fixed <=
        int mid = st + (end - st) / 2;
        if (ispossible(arr, n, m, mid)) {
            ans = mid;
            end = mid - 1;
        } else {
            st = mid + 1;
        }
    }
    return ans;  // moved return outside loop
}

int main() {
    vector<int> arr = {40, 30, 10, 20};
    int n = 4, m = 2;
    cout << mintimetopaint(arr, n, m) << endl;
    return 0;
}
