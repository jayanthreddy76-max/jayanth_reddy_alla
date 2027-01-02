#include <bits/stdc++.h>
using namespace std;
#define ll long long int 
bool check(ll n,vector<ll> &v,ll mid)
{
   ll c=0;
   for(ll i=0;i<3;i++)
   {
    if(c>=n) return true;
      ll j=v[c];
      while(c<n && v[c]-j<=2*mid)
        c++;
   }
   return c==n;
}
ll bs(ll n,vector<ll> &v)
{
    ll l=0,r=1e9;
    while(l<r)
    {
        ll mid=l+(r-l)/2;
        if(check(n,v,mid))
        r=mid;
        else
        l=mid+1;
    }
    return l;
}
int main() {
    ll t;
    cin>>t;
    while(t--)
    {
        ll n;
        cin>>n;
        vector<ll>v(n);
        for(ll i=0;i<n;i++)
            cin>>v[i];
        sort(v.begin(),v.end());
        cout<<bs(n,v)<<endl;
    }
}
