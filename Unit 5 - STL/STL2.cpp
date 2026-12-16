#include<bits/stdc++.h>
using namespace std;

void printV(vector<int> &v){  // using reference variable to avoid copying of vector means O(1)
    cout<<"Size:"<<v.size()<<endl;
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" , ";
    }
    cout<<endl;
}

int main(){
    //vector<datatype>name(size,defaultValue);
    //vector<int> v1(5,5);
    //vector<datatype>name{size};

    int n,num; 
    cin>>n;

    vector<int>v(n);
    for(int i=0;i<v.size();i++){
        cin>>num;
        v.push_back(num);
        //v[i] = num;   // // here , size becomes 2n , because we are using push_back() function which adds element at the end of vector and increases the size of vector by 1
    }
    printV(v);

    vector<int>arr3{1,2,3,4,5}; // O(1) time complexity
    printV(arr3);

    return 0;

    //push_back() -> add element at the end of vector, takes constant time O(1)
    //pop_back() -> remove element from the end of vector , takes constant time O(1)
}