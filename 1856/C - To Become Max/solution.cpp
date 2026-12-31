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
 
bool check(ll x, ll k, vll &a, ll n){
    for(int i=0;i<n-1;i++){
        if(a[i]>=x) return true;
        ll cost=x-a[i];
        for(int j=i+1;j<n;j++){
            ll need=x-(j-i);
            if(a[j]>=need) break;
            if(j==n-1) {
                cost=k+1;
                break;
            }
            
            cost+=need-a[j];
            if(cost>k) break;
        }
        
        if(cost<=k) return true;
    }
    return false;
}
 
 
 
inline void solve() {
    // Your solution goes here
    ll n,k;
    cin>>n>>k;
    vll a(n);
    loop cin>>a[i];
    ll l=*max_element(a.begin(), a.end());
    ll h=l+k;
    ll ans=l;
    while(l<=h){
        ll mid=l+(h-l)/2;
        if(check(mid,k,a,n)){
            ans=mid;
            l=mid+1;
        }
        else h=mid-1;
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