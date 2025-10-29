#include <bits/stdc++.h>
using namespace std;

int main() {
    int n; cin>>n;
    vector<int> entry(n), exit(n);

    for(int i =0; i<n; i++){
        int a, b; cin>>a>>b;
        entry[i] = a;
        exit[i] = b;
    }

    sort(entry.begin(), entry.end());
    sort(exit.begin(), exit.end());

    int count = 1, maxCustomers = 1;

    int i = 0, j = 1;

    while(i<n && j<n) {
        if(exit[i] >= entry[j]) {
            count++;
            j++;
        } else{
            count--;
            i++;
        }

        maxCustomers = max(maxCustomers, count);

    }
    cout<<maxCustomers<<endl;

    return 0;
}