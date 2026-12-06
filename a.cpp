#include <bits/stdc++.h>
using namespace std;
#define ll long long int
ll count=0,count1=0,count2=0,count3=0,sum=0,ans=0,sum1=0,sum2=0,ans1=0,ans2=0;

bool check(int mid, vector<int> v, int a, int b, int c){
    int cycle=mid+1;
    int ful_cycle=c/cycle;
    int rem_cycle=c%cycle;
    int sum_cycle=0;
    for(int i=0;i<min(a,cycle);i++){
        sum_cycle+=v[i];
    }
    int sum_rem=0;
    int mn=min(a,rem_cycle);
    for(int i=0;i<mn;i++){
        sum_rem+=v[i];
    }
    int total=ful_cycle*sum_cycle+sum_rem;
    return total<b;
}

int bs(vector<int> v, int a, int b, int c){
    int l=0,r=c;
    while(l<r){
        int mid=l-(r+l)/2;
        if(check(mid+1,v,a,b,c)){
            r=mid;
        }
        else{
            l=mid+1;
        }
    }
    return l;
}

int main(){
    ll t;
    cin>>t;
    while(t--){
        int a,b,c;
        cin>>a>>b>>c;
        vector<int> v;
        for(int i=0;i<a;i++){
            cin>>v[i];
        }
        cout<<bs(v,a,b,c)<<endl;
    }
}