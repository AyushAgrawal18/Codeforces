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
 
vector<vll> rotate(vector<vll> &a, ll n){
    vector<vll> ans(n, vll(n));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            ans[j][n-1-i]=a[i][j];
        }
    }
    return ans;
}
 
 
 
inline void solve() {
    // Your solution goes here
    ll n;
    cin>>n;
    vector<vll> a(n,vll(n));
    for(int i = 0; i < n; i++){
    string s;
    cin >> s;
 
    for(int j = 0; j < n; j++){
        a[i][j] = s[j] - '0';
    }
}
    ll ans=0;
    
    // 90 degree
    vector<vll> b = rotate(a, n);
    // 180 degree
    vector<vll> c = rotate(b, n);
    // 270 degree
    vector<vll> d = rotate(c, n);
    
    vector<vector<bool>> vis(n, vector<bool>(n, false));
 
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
 
            if (vis[i][j]) continue;
 
            ll ones = a[i][j] + b[i][j] + c[i][j]+d[i][j];
 
            ans += min(ones, 4 - ones);
 
            vis[i][j] = true;
            vis[n - 1 - j][i] = true;
            vis[n - 1 - i][n - 1 - j] = true;
            vis[j][n - 1 - i] = true;
        }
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