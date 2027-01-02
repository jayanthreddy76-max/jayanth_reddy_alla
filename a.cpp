#include <bits/stdc++.h>
using namespace std;
#define ll long long int

void func(string s, string s1, ll i){
    if(i==s.size()){
        cout<<s<<endl;
        return;
    }
    func(s,s1+s[i],i+1);
    func(s,s1,i+1);
}

ll count=0,count1=0,count2=0,count3=0,sum=0,ans=0,sum1=0,sum2=0,ans1=0,ans2=0;
int main()
{
    string s;
    cin>>s;
    func(s,"",0);
}