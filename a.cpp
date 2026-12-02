#include <bits/stdc++.h>
using namespace std;
#define ll long long int
ll count=0,count1=0,count2=0,count3=0,sum=0,ans=0,sum1=0,sum2=0,ans1=0,ans2=0;
int main(){
    ll t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        vector<ll> vec;
        vector<pair<ll,ll>> v;
        for (ll i = 0; i < n; i++)
        {
            ll j;
            cin>>j;
            vec.push_back(j);
            v.push_back({j,i+1});
        }
        sort(v.begin(),v.end());
        vector<ll> pre(n);
        pre[0]=vec[0];
        for(ll i=1;i<n;i++){
            pre[i]=pre[i-1]+vec[i];
        }
        // reverse(v.begin(),v.end());
        ll d=n-1;
        while(d>0 && v[d].first<=pre[d-1]){
            d--;
        }
        vector<ll> a;
        for(ll i=d;i<n;i++){
            a.push_back(v[i].second);
        } 
        sort(a.begin(),a.end());
        ll s=a.size();
        cout<<s<<endl;
        for(ll i=0;i<s;i++){
            cout<<a[i]<<" ";
        }
        cout<<endl;
    }
}