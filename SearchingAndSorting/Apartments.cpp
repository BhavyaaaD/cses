#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m, k;
    cin>>n>>m>>k;

    vector<int> desiredSize(n), availabeSize(m);
    for(int i = 0; i<n; i++){
        cin>>desiredSize[i];
    }
    for(int i = 0; i<m; i++){
        cin>>availabeSize[i];
    }
    sort(desiredSize.begin(), desiredSize.end());
    sort(availabeSize.begin(), availabeSize.end());

    int countApartments = 0;
    int i = 0, j =0;

    while(i<n && j <m) {
        if(abs(desiredSize[i] - availabeSize[j]) <=k){
            countApartments++;
            i++;
            j++;
        } else if(desiredSize[i] > availabeSize[j]) {
            j++;
        } else if(availabeSize[j] > desiredSize[i]) {
            i++;
        }

    }

    cout<<countApartments<<endl;

    return 0;
}