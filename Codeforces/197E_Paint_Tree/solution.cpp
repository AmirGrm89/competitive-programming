#include <bits/stdc++.h>
using namespace std;
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define FOR(i,a,b) for(ll i = a; i < b; i++)
#define ROF(i,a,b) for(ll i = b-1; i >= a; i--)
typedef long long ll;

const int maxn = 1550, mod = 1e9+7, inf = 2e9;
const ll linf = 9e18;
int n, mark[maxn], sub[maxn], ans[maxn], par[maxn], x[maxn], y[maxn], root;
pair<ll, ll> shib[maxn][maxn];
vector<int> adj[maxn];
deque<int> vec;

void dfs(int u)
{
    mark[u] = 1, sub[u] = 1;
    for(int v : adj[u])
    {
        if(!mark[v])
        {
            par[v] = u, dfs(v), sub[u] += sub[v];
        }
    }
}

bool cmp(int a, int b)
{
    return (shib[root][a].first*shib[root][b].second) > (shib[root][b].first*shib[root][a].second);
}

bool xcmp(int a, int b)
{
    return x[a] < x[b];
}

void go(deque<int> rem, int u)
{
    sort(all(rem), xcmp), ans[rem[0]] = u, root = rem[0], rem.pop_front(), sort(all(rem), cmp);
    for(int v : adj[u])
    {
        if(v == par[u])
        {
            continue;
        }
        deque<int> tmp;
        FOR(i, 0, sub[v])
        {
            tmp.pb(rem[0]), rem.pop_front();
        }
        go(tmp, v);
    }
}

void solve()
{
    cin >> n;
    FOR(i, 0, n-1)
    {
        int u, v;
        cin >> u >> v;
        adj[u].pb(v), adj[v].pb(u);
    }
    dfs(1);
    FOR(i, 1, n+1)
    {
        cin >> x[i] >> y[i];
    }
    FOR(i, 1, n+1)
    {
        FOR(j, 1, n+1)
        {
            shib[i][j] = {y[i]-y[j], x[i]-x[j]};
        }
    }
    FOR(i, 1, n+1)
    {
        vec.pb(i);
    }
    go(vec, 1);
    FOR(i, 1, n+1)
    {
        cout << ans[i] << " ";
    }
    cout << "\n";
}

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    solve();
    return 0;
}
