#include <bits/stdc++.h>
using namespace std;

int main() {
    int n,x;
    cin>>n>>x;

    vector<int> weight(n);
    for(int i =0; i<n; i++){
        cin>>weight[i];
    }

    sort(weight.begin(), weight.end());
    int start = 0, end = n-1;

    int count = n;

    while(start < end) {
        if(weight[end] + weight[start] <= x){
            count--;
            start++;
            end --;
        } else{
            end --;
        }
    }

    cout<<count<<endl;

    return 0;
}