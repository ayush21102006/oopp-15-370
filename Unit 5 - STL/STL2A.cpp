#include<bits/stdc++.h>
using namespace std;
/* take vector of arrays of size 4 , first row should have 1 , second 2,3 , third 4,5,6 and fourth 7,8,9,10 */
int main(){
    vector<pair<int,string>>stud;

    vector<string>v3;    
    vector<string>v2(5);   //() vector of arrays of size 5, here () means size of vector is 5 and default value of each element is empty string
    vector<string>v[5];    //[] vector of arrays of size 5,here [] means size of vector is 5 and default value of each element is empty vector

    vector<int>num[4];
    num[0]={1};
    num[1]={2,3};
    num[2]={4,5,6};
    num[3]={7,8,9,10};

    for(int i=0;i<4;i++){
        for(int j=0;j<num[i].size();j++){
            cout<<num[i][j]<<" ";
        }
        cout<<endl;
    }
}