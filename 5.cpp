#include <iostream>
#include <stack>
using namespace std;

int main() {
    int N;
    cout<<"Enter size of arrays: ";
    cin>>N;

    int A[N];
    int B[N];

    cout<<"Enter elements: ";
    for(int i=0; i<N; i++) {
        cin>>A[i];
    }

    stack<int> S;

/*------  part a)  ------*/
    S.push(A[0]);

    for(int i=0; i<N-1; i++) {
        A[i] = A[i+1];
    }
    N--;

/*------  part b)  ------*/
    int idx = 0;
    while(S.size() != 0) {
        B[idx] = S.top();
        S.pop();
        idx++;
    }

    for(int i=0; i<idx; i++) {
        cout<<B[i]<<" ";
    }

    return 0;
}