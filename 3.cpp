#include <iostream>
#include <stack>
using namespace std;

void nextGreaterElement(int arr[], int n, int res[]) {
    stack<int> S;
    for (int i = n - 1; i >= 0; i--) {
        while (!S.empty() && S.top() <= arr[i]) S.pop();
        if (S.empty()) res[i] = -1;
        else res[i] = S.top();
        S.push(arr[i]);
    }
}

int main() {
    int n;
    cin >> n;
    int arr[n], res[n];
    for (int i = 0; i < n; i++) cin >> arr[i];
    nextGreaterElement(arr, n, res);
    for (int i = 0; i < n; i++) cout << res[i] << " ";
}