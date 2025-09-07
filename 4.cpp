#include <iostream>
#include <stack>
using namespace std;

void dailyTemperatures(int arr[], int n, int res[]) {
    stack<int> S;
    for (int i = n - 1; i >= 0; i--) {
        while (!S.empty() && arr[S.top()] <= arr[i]) S.pop();
        if (!S.empty()) res[i] = S.top() - i;
        else res[i] = 0;
        S.push(i);
    }
}

int main() {
    int n;
    cin >> n;
    int arr[n], res[n];
    for (int i = 0; i < n; i++) cin >> arr[i];
    dailyTemperatures(arr, n, res);
    for (int i = 0; i < n; i++) cout << res[i] << " ";
}