#include <bits/stdc++.h>
using namespace std; 


long long findCost(vector<int>& arr, int x) {
    long long cost = 0;
    for(int i =0; i<arr.size(); i++) {
        cost += abs(arr[i] - x);
    }
    return cost;
}
int main() {
    int n; cin>>n;
    vector<int> arr(n);

    for(int i =0; i<n; i++) {
        cin>>arr[i];
    }

    sort(arr.begin(), arr.end());
    cout<<findCost(arr, arr[n/2])<<endl;
    
    
    return 0;
}