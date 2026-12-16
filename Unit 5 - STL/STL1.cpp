#include<bits/stdc++.h>
using namespace std;

int main(){
    pair<int,int>p1 = make_pair(23,54);
    pair<int,string>p2 = {23,"manas"};
    //cout<<p1<<endl;
    cout<<p1.first<<endl;
    cout<<p1.second<<endl;

    //cout<<p2<<endl;
    cout<<p2.first<<endl;
    cout<<p2.second<<endl;

    pair<string,int>marks[10];
    marks[0] = {"manas",100};
    marks[1] = {"aviral",90};
    marks[2] = {"ayush",80};
    marks[3] = {"ravi",70};
    marks[4] = {"sahil",60};
    swap(marks[0],marks[2]);

    for(int i=0;i<5;i++){
        cout<<marks[i].first<<" "<<marks[i].second<<endl;
    }

    return 0;
}