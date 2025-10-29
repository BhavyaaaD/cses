#include <bits/stdc++.h>
using namespace std; 

int main() {
    int n, p;
    cin>>n>>p;

    multiset<int> tickets;
    vector<int> people(p);

    for(int index = 0; index< n; index++){
        int x; cin>>x;
        tickets.insert(x);
    }
    for(int index = 0; index<p; index++){
        cin>>people[index];
    }

    for(int i =0; i<p; i++) {
        auto it = tickets.upper_bound(people[i]);
        if(it == tickets.begin()) {
            cout << -1 <<endl;
        } else {
            it --;
            cout<< *it<<endl;
            tickets.erase(it);
        }
    }
    return 0;
}