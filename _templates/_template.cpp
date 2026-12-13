#include<bits/stdc++.h>

using namespace std; 

// #include<ext/pb_ds/assoc_container.hpp>
// #include<ext/pb_ds/tree_policy.hpp>
// using namespace __gnu_pbds;
// template<typename T>
// using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>; // find_by_order, order_of_key

#define int long long
typedef long long ll;
typedef vector<int> vi;
typedef vector<pair<int,int>> vpi;
typedef vector<vi> vvi;

#define ff first
#define ss second
#define pb push_back

#define checkbit(x,n) ((x>>n)&1)
#define setbit(x,n) (x=(x|(1LL<<n)))
#define resetbit(x,n) (x=(x&(~(1LL<<n))))

#define all(a) a.begin(),a.end()
#define FOR(i,a,b) for(int i=a;i<b;i++)
template<typename T> void get_vector(T&a){for(auto&e:a)cin>>e;}
template<typename T> void put_vector(T a){for(auto e:a)cout<<e<<" ";cout<<endl;}

const int inf = INT_MAX;
const int INF = 1e18;

vector<ll> comp;
vector<ll> siz;

void make_set(int n){
    comp.resize(n+1);
    siz.resize(n+1);
    iota(comp.begin(), comp.end(),0);
    fill(siz.begin(), siz.end(),1);
}
ll find_set(ll v){
    if(v==comp[v]) return v;
    return comp[v] = find_set(comp[v]);
}
void union_set(int a, int b){
    a = find_set(a);
    b = find_set(b);
    if(a!=b){
        if(siz[a]< siz[b]) swap(a,b);
        comp[b] = a;
        siz[a] += siz[b];
    }
}
void solve() { 
    
}

signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int T = 1;
    cin>>T;
    while(T--){
        solve();
    }
    return 0;
}