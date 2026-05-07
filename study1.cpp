#include <bits/stdc++.h>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int N, Q;
    cin >> N >> Q;

    vector<long long> A(N+1);
    vector<long long> prefix(N+1);

    for(int i = 1; i <= N; i++) {
        cin >> A[i];
        prefix[i] = prefix[i-1] + A[i];
    }

    while(Q--) {
        int L, R;
        cin >> L >> R;

        cout << prefix[R] - prefix[L-1] << "\n";
    }

    return 0;
}