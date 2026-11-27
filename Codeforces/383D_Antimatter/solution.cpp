#include <bits/stdc++.h>
using namespace std;
#define FOR(i,a,b) for(ll i = a; i < b; i++)
typedef long long ll;

const int maxn = 1050, tmp = 1e4, mod = 1e9+7, cmax = 2e4+50;
ll ans, sum;
int n, arr[maxn], dp[cmax], ndp[cmax];

void solve()
{
    ans = 0, sum = 0;
    cin >> n;
    FOR(i, 1, n+1)
    {
        cin >> arr[i];
    }
    FOR(i, 1, n+1)
    {
        fill(ndp, ndp+cmax, 0), ndp[arr[i]+tmp]++, ndp[tmp-arr[i]]++;
        FOR(d, -sum, sum+1)
        {
            ndp[d+tmp+arr[i]] += dp[d+tmp], ndp[d+tmp+arr[i]] %= mod;
            ndp[d+tmp-arr[i]] += dp[d+tmp], ndp[d+tmp-arr[i]] %= mod;
        }
        FOR(i, 0, cmax-5)
        {
            dp[i] = ndp[i]%mod;
        }
        ans += ndp[tmp], ans %= mod, sum += arr[i];
    }
    cout << ans << "\n";
}

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    solve();
    return 0;
}
