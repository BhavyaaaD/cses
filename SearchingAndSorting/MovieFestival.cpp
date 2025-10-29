#include <bits/stdc++.h>
using namespace std;

bool static compare(vector<int>& a, vector<int>& b){
    return a[1] <b[1];
}
int main() {
    int n;
    cin>>n;
    vector<vector<int>> intervals;
    for(int i =0; i<n; i++){
        int a, b;
        cin>>a>>b;
        intervals.push_back({a, b});
    }

    sort(intervals.begin(), intervals.end(), compare);
    int maxCount = 1, end = intervals[0][1];

    for(int i =1; i<n; i++){
        if(intervals[i][0] >= end) {
            maxCount ++;
            end = intervals[i][1];

        }
    }

    cout<<maxCount<<endl;
    return 0;
}