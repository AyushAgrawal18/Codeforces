#include <bits/stdc++.h>
using namespace std;
 
/* 
  ****************************************************
  *                                                  *
  *             COMPETITIVE PROGRAMMING              *
  *                                                  *
  *            Author: Ayush Kumar Agrawal           *
  *                  Code Smart, Win Big             *
  *                                                  *
  ****************************************************
*/
 
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
#define ll long long
#define pb push_back
#define all(v) (v).begin(), (v).end()
#define rall(v) (v).rbegin(), (v).rend()
#define sz(v) ((int)(v).size())
#define rep(i, a, b) for (int i = a; i < b; ++i)
#define repr(i, a, b) for (int i = a; i >= b; --i)
#define loop for(int i = 0; i < n; i++)
#define rloop for(int i = n-1; i >= 0; i--)
#define yes() cout << "YES
"
#define no() cout << "NO
"
 
typedef vector<int> vi;
typedef vector<ll> vll;
typedef pair<int, int> pii;
typedef vector<pii> vpii;
 
const ll MOD = 1e9 + 7;
const ll INF = 1e18;
const double PI = acos(-1);
 
 
 
inline void solve() {
    // Your solution goes here
    ll n,q;
    cin>>n>>q;
    vll a(n+1);
    set<pair<ll,ll>> s;
    loop{
        cin>>a[i+1];
        s.insert({a[i+1],i+1});
    }
    while(q--){
        ll x,y;
        cin>>x>>y;
        if(x==1){
            ll v;
            cin>>v;
            s.erase({a[y],y});
            s.insert({a[y]=v, y});
            continue;
        }
        auto lo=*s.begin(),hi=*s.rbegin();
        if (y<lo.first||y>hi.first){
            cout<<"-1"<<endl;
            continue;
        }
        int l=lo.second,r=hi.second;
        while(abs(l-r)>1){
                int m=(l+r)/2;
                if(a[m]<=y)l=m;
                else r=m;
        }
        cout<<min(l,r)<<endl;
    }
}
 
int main() {
    fastio();
    int t;
    cin >> t;
    while (t--) 
        solve();
    return 0;
}