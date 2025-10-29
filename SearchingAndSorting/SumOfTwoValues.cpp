#include <bits/stdc++.h>
using namespace std;


int main() {
    int n, x; cin>>n>>x;
    vector<int> arr(n);
    map<int, int> s;
    for(int i = 0; i<n; i++) {
        cin>>arr[i];
        
    }

    for(int i =0; i<n; i++) {
        int target = x - arr[i];
        if(s.find(target) != s.end()) {
            cout<<i+1<<" "<<s[target] + 1<<endl;
            return 0;
        }
        s[arr[i]] = i;

    }
    cout<<"IMPOSSIBLE"<<endl;
    return 0;
}