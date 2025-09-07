#include <iostream>
#include <stack>
#include <vector>
using namespace std;

void nearestSmallerToLeft(int arr[], int n) {
    stack<int> st;
    vector<int> result;

    for (int i = 0; i < n; i++) {
        while (!st.empty() && st.top() >= arr[i]) {
            st.pop();
        }
        if (st.empty()) {
            result.push_back(-1);
        } else {
            result.push_back(st.top());
        }
        st.push(arr[i]);
    }

    cout << "Nearest smaller elements: ";
    for (int x : result) {
        cout << x << " ";
    }
    cout << endl;
}

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    int arr[n];
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) cin >> arr[i];

    nearestSmallerToLeft(arr, n);

    return 0;
}
