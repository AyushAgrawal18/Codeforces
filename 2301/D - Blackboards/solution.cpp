// D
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
    ll n,m;
    cin>>n>>m;
    vll a(n),b(m);
    loop cin>>a[i];
    for(int i=0;i<m;i++) cin>>b[i];
    sort(rall(a));
    sort(rall(b));
    vll aa(n+1,0),bb(m+1,0);
    for(int i=1;i<=n;i++) aa[i]=aa[i-1]+a[i-1];
    for(int i=1;i<=m;i++) bb[i]=bb[i-1]+b[i-1];
    ll ans=-1e18;
    
    for(int i=1;i<=n;i++){
        if(i<=m){
            ans=max(ans,(2LL*(aa[i]+bb[i])-a[i-1]));
        }
        if(i-1>=1&&i-1<=m) ans=max(ans,(2LL*(aa[i]+bb[i-1])-a[i-1]));
    }
    
    for(int i=1;i<=m;i++){
        if(i<=n){
            ans=max(ans,(2LL*(aa[i]+bb[i])-b[i-1]));
        }
        if(i-1>=1&&i-1<=n) ans=max(ans,(2LL*(aa[i-1]+bb[i])-b[i-1]));
    }
    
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