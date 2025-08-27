#include<iostream>
#include<unordered_map>
#include<string>
using namespace std;

void count_char(unordered_map<char,int>&mapping , string str)
{

for(auto element : str)
{

    //  char ch = i;
     mapping[element]++;
}

}


int  main()
{

unordered_map<char,int> mapping;
mapping [ 's'] ;
mapping['s']++;

count_char(mapping , "bananas");
cout<<mapping.size()<<endl;

for(auto i: mapping)
{


    cout<<i.first<<" ->"<<i.second<<endl;
    
}
// pair<int,string> p = make_pair(1,"  saqlain");
// pair<int,string> q(2,"haidar");
// pair<string,int> r;
// r.second = (3);
// r.first= (" yusuf");

// mapping.insert(p);
// // mapping.insert(q);
// mapping.insert(r);

// cout<<mapping.at(1);
// cout<<mapping[1];
// cout<<mapping.count( 1 );
// // cout<<mapping.find(1);

// cout<<mapping.size();

// for( auto i : mapping)
// {

//     cout<< i.second;
// }
// cout<<mapping[r.second];
// cout<<mapping[r.first];
// cout<<r.first;

}

