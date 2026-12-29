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
typedef pair<ll,ll> pll;
typedef vector<pll> vpll;
 
const ll MOD = 1e9 + 7;
const ll INF = 1e18;
const double PI = acos(-1);
 
 
 
inline void solve() {
    // Your solution goes here
    ll n,m;
    cin>>n>>m;
    vll a(n);
    ll maxi=0;
    loop{
        cin>>a[i];
        maxi=max(maxi,a[i]);
    }
    
    vector<vll> adj(n);
    for(int i=0;i<m;i++){
        ll u,v;
        cin>>u>>v;
        adj[u-1].pb(v-1);
        adj[v-1].pb(u-1);
    }
    
    vll dis(n, 1e18);
    priority_queue<pll, vector<pll>, greater<pll>> pq;
    loop{
        if(a[i]==maxi){
            dis[i]=0;
            pq.push({0,i});
        }
    }
    
    while(!pq.empty()){
        ll d=pq.top().first;
        ll v=pq.top().second;
        pq.pop();
        
        if(d!=dis[v]) continue;
        for(ll x:adj[v]){
            ll y=max(maxi-a[x], d+1);
            if(y<dis[x]){
                dis[x]=y;
                pq.push({y,x});
            }
        }
    }
    ll ans=*max_element(dis.begin(),dis.end());
    cout<<ans<<endl;
    
}
 
int main() {
    fastio();
    int t;
    cin >> t;
    while (t--) 
        solve();
    return 0;
}