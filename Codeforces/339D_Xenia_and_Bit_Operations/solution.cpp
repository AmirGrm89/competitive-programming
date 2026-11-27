#include <bits/stdc++.h>
using namespace std;
#define FOR(i,a,b) for(ll i = a; i < b; i++)
typedef long long ll;

const int maxn = (1<<19)+50;
ll seg[maxn], arr[maxn];
int n, m, tmp;

void build(int l = 0, int r = n, int id = 0, int ty = tmp)
{
    if(r-l <= 1)
    {
        seg[id] = arr[l];
        return;
    }
    int mid = (l+r)/2;
    build(l, mid, id*2+1, 1-ty);
    build(mid, r, id*2+2, 1-ty);
    if(ty)
    {
        seg[id] = seg[id*2+1]|seg[id*2+2];
        return;
    }
    seg[id] = seg[id*2+1]^seg[id*2+2];
}

void upd(int p, int x, int l = 0, int r = n, int id = 0, int ty = tmp)
{
    if(r-l <= 1)
    {
        seg[id] = x;
        return;
    }
    int mid = (l+r)/2;
    if(p < mid)
    {
        upd(p, x, l, mid, id*2+1, 1-ty);
    }
    else
    {
        upd(p, x, mid, r, id*2+2, 1-ty);
    }
    if(ty)
    {
        seg[id] = seg[id*2+1]|seg[id*2+2];
        return;
    }
    seg[id] = seg[id*2+1]^seg[id*2+2];
}

void solve()
{
    cin >> n >> m;
    tmp = (n%2), n = (1<<n);
    FOR(i, 0, n)
    {
        cin >> arr[i];
    }
    build();
    while(m--)
    {
        int p, x;
        cin >> p >> x;
        p--, arr[p] = x, upd(p, x);
        cout << seg[0] << "\n";
    }
}

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    solve();
    return 0;
}
